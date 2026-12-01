#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_CLONE_OFFSET UNITYSDK_OFFSET(0x1C284CA0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C284DB0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C284C90)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C2853A0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C284F30)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1C285800)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C284DA0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C285400)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C284FB0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C2856B0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C2852D0)
#define MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C285850)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigViewObjectTraitBase_TypeDefinitionIndex = 67769;

	class ConfigViewObjectTraitBase : public ::System::Object
	{
	public:
		::System::Boolean Export2Server; // 0x10
		::System::Boolean isDisable; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigViewObjectTraitBase* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigViewObjectTraitBase* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGVIEWOBJECTTRAITBASE_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}
	};
}
