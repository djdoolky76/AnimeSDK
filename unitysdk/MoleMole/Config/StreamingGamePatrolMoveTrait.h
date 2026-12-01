#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAOLGPHJCJK.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Config { class ConfigPatrolPointSet; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x125CB220)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x125CB320)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x125CB1D0)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x125CBF00)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x125CB760)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x125CC3C0)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x125CB310)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x125CBF60)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x125CB7E0)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x125CC230)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x125CBDC0)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x125CC460)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x125CC470)
#define MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x125CC480)

namespace MoleMole::Config
{
	inline static constexpr unsigned int StreamingGamePatrolMoveTrait_TypeDefinitionIndex = 45748;

	class StreamingGamePatrolMoveTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::MoleMole::Config::ConfigPatrolPointSet* PointSets; // 0x18
		::System::Single StuckTimeoutSeconds; // 0x20
		::EAOLGPHJCJK StuckResolution; // 0x24
		::System::Single StuckFadeDuration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::StreamingGamePatrolMoveTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::StreamingGamePatrolMoveTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::StreamingGamePatrolMoveTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::StreamingGamePatrolMoveTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_STREAMINGGAMEPATROLMOVETRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
