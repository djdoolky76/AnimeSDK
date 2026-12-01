#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigAnimatorIntParam.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x1C124390)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1C124340)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C1248F0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C1244A0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1C124490)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C124950)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C124520)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C124AF0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1C124790)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1C1241F0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C124CA0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueListAnimatorIntParam_TypeDefinitionIndex = 87738;

	class ConfigDynamicValueListAnimatorIntParam : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigAnimatorIntParam>* Elements; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueListAnimatorIntParam* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListAnimatorIntParam*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueListAnimatorIntParam* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueListAnimatorIntParam*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELISTANIMATORINTPARAM_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
