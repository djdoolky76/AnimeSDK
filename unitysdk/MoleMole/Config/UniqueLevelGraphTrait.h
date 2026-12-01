#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x16E28740)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x16E28840)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x16E286D0)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16E28FA0)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16E289E0)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x16E293F0)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x16E28830)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x16E29000)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x16E28A60)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x16E29260)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x16E28E60)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x16E294B0)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x16E294C0)
#define MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x16E294D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int UniqueLevelGraphTrait_TypeDefinitionIndex = 49346;

	class UniqueLevelGraphTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* InitParam; // 0x18
		::System::String* GraphName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::UniqueLevelGraphTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::UniqueLevelGraphTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::UniqueLevelGraphTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::UniqueLevelGraphTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UNIQUELEVELGRAPHTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
