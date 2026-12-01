#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_CLONE_OFFSET UNITYSDK_OFFSET(0x18CA41C0)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CA4170)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA4680)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA42D0)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x18CA42C0)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA46E0)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA4350)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA4940)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA4520)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x18CA4020)
#define MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA4AF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynmaicValueListInt_TypeDefinitionIndex = 78445;

	class ConfigDynmaicValueListInt : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* Elements; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynmaicValueListInt* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynmaicValueListInt*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynmaicValueListInt* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynmaicValueListInt*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNMAICVALUELISTINT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
