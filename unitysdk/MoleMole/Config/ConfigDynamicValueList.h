#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJFMONHHECM.h"
#include "unitysdk/MoleMole/Config/ConfigDynamicValue.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/MEPCLABEJOI.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_CLONE_OFFSET UNITYSDK_OFFSET(0x1D15EA40)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D15E9F0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D15F060)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D15EB50)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_GETCONFIGDYNAMICVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1D15E9A0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D15EB40)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D15F0C0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D15EBD0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D15F2D0)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D15EF00)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_TOUNIONVALUE_OFFSET UNITYSDK_OFFSET(0x1D15E680)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST__CTOR_OFFSET UNITYSDK_OFFSET(0x1D15F480)
#define MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST___BASE_GETCONFIGDYNAMICVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1D15F4D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDynamicValueList_TypeDefinitionIndex = 67485;

	class ConfigDynamicValueList : public ::MoleMole::Config::ConfigDynamicValue
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDynamicValue*>* Elements; // 0x10
		::IJFMONHHECM ElementType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST__CTOR_OFFSET))(this);
		}

		::MEPCLABEJOI ToUnionValue()
		{
			return ((::MEPCLABEJOI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_TOUNIONVALUE_OFFSET))(this);
		}

		::IJFMONHHECM GetConfigDynamicValueType()
		{
			return ((::IJFMONHHECM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_GETCONFIGDYNAMICVALUETYPE_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigDynamicValue* Clone()
		{
			return ((::MoleMole::Config::ConfigDynamicValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigDynamicValueList* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigDynamicValueList*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigDynamicValueList* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigDynamicValueList*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::IJFMONHHECM __base_GetConfigDynamicValueType()
		{
			return ((::IJFMONHHECM(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGDYNAMICVALUELIST___BASE_GETCONFIGDYNAMICVALUETYPE_OFFSET))(this);
		}
	};
}
