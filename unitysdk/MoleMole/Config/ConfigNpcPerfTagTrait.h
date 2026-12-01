#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/NBLFKIPAOHE.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1B8CE7A0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8CE8A0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8CE790)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8CEDA0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8CEA40)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1B8CF140)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1B8CE890)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8CEE00)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8CEAC0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B8CEFB0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1B8CEC60)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8CF1E0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1B8CF1F0)
#define MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1B8CF200)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigNpcPerfTagTrait_TypeDefinitionIndex = 47366;

	class ConfigNpcPerfTagTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::NBLFKIPAOHE Priority; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigNpcPerfTagTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigNpcPerfTagTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigNpcPerfTagTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigNpcPerfTagTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCPERFTAGTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
