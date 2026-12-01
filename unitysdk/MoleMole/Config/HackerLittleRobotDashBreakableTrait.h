#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC3370)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x18CC2730)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CC2830)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CC26E0)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CC2D80)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CC29D0)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC3210)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x18CC2820)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CC2DE0)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CC2A50)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CC3080)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CC2C40)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x18CC3500)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CC3510)
#define MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x18CC3520)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HackerLittleRobotDashBreakableTrait_TypeDefinitionIndex = 87794;

	class HackerLittleRobotDashBreakableTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* ColliderNameList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::HackerLittleRobotDashBreakableTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::HackerLittleRobotDashBreakableTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::HackerLittleRobotDashBreakableTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::HackerLittleRobotDashBreakableTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HACKERLITTLEROBOTDASHBREAKABLETRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
