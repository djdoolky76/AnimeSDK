#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFGKBODJPPO.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x14514A70)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x14514B70)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x14514A60)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14515580)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14514ED0)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x14515B20)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x14514B60)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x145155E0)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x14514F50)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x14515990)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x14515440)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_REJECT_OFFSET UNITYSDK_OFFSET(0x14515F40)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x14515F80)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x14515F90)
#define MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x14515FA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AltarGameplayTrait_TypeDefinitionIndex = 96772;

	class AltarGameplayTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::DFGKBODJPPO Role; // 0x18
		::System::Int32 OwnerGroup; // 0x1C
		::System::Int32 OwnerVOConfigID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::AltarGameplayTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::AltarGameplayTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::AltarGameplayTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::AltarGameplayTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		static ::System::Boolean Reject(::System::String* message)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT_REJECT_OFFSET))(message);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ALTARGAMEPLAYTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
