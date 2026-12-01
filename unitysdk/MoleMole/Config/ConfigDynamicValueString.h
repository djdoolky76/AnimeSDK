#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJFMONHHECM.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_CLONE_OFFSET UNITYSDK_OFFSET(0x1D1C9FA0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D1C9F50)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1CA460)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1CA0B0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_GETCONFIGDYNAMICVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1D1C9DE0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D1CA0A0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1CA4C0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1CA130)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1D1C9E30)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D1CA650)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D1CA300)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1D1C9D30)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1C9F00)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING___BASE_GETCONFIGDYNAMICVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1D1CA800)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueString_TypeDefinitionIndex = 40580;

	class ConfigDynamicValueString : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::String* Value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_TOUNIONVALUE_OFFSET))(this);
		}

		::IJFMONHHECM GetConfigDynamicValueType()
		{
			return ((::IJFMONHHECM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_GETCONFIGDYNAMICVALUETYPE_OFFSET))(this);
		}

		static ::MoleMole::Config::ConfigDynamicValueString* op_Implicit(::System::String* value)
		{
			return ((::MoleMole::Config::ConfigDynamicValueString*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_OP_IMPLICIT_OFFSET))(value);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueString* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueString*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueString* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueString*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::IJFMONHHECM __base_GetConfigDynamicValueType()
		{
			return ((::IJFMONHHECM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUESTRING___BASE_GETCONFIGDYNAMICVALUETYPE_OFFSET))(this);
		}
	};
}
