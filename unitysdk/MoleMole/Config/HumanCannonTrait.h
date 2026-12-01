#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1760FB60)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1760FC60)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1760FB10)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17610600)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1760FFC0)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x17610B10)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1760FC50)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x17610660)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x17610040)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x17610980)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x176104C0)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x17610BC0)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x17610BD0)
#define MOLEMOLE_CONFIG_HUMANCANNONTRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x17610BE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HumanCannonTrait_TypeDefinitionIndex = 73761;

	class HumanCannonTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Int32 CannonballMemberID; // 0x18
		::System::Single LaunchSpeed; // 0x1C
		::System::String* LaunchProgressCurveKey; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::HumanCannonTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::HumanCannonTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::HumanCannonTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::HumanCannonTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HUMANCANNONTRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
