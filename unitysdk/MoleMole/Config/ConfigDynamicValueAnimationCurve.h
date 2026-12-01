#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigAnimationCurve.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_CLONE_OFFSET UNITYSDK_OFFSET(0x18CA3740)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x18CA3730)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA3C30)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA3850)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x18CA3840)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA3C90)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA38D0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x18CA3E20)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x18CA3AD0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x18CA3600)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA3FD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueAnimationCurve_TypeDefinitionIndex = 95846;

	class ConfigDynamicValueAnimationCurve : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::MoleMole::Config::ConfigAnimationCurve Value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_TOUNIONVALUE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueAnimationCurve* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueAnimationCurve*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueAnimationCurve* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueAnimationCurve*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUEANIMATIONCURVE_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}
	};
}
