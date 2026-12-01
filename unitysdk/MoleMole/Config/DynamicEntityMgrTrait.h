#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1AB20640)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB20740)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB205F0)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB20C90)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB208E0)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1AB20730)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB20CF0)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB20960)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AB20F90)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1AB20B50)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB21120)
#define MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1AB21130)

namespace MoleMole::Config
{
	inline static constexpr unsigned int DynamicEntityMgrTrait_TypeDefinitionIndex = 49122;

	class DynamicEntityMgrTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* TagList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::DynamicEntityMgrTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::DynamicEntityMgrTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::DynamicEntityMgrTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::DynamicEntityMgrTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_DYNAMICENTITYMGRTRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}
	};
}
