#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS_GET_COPYANNOTATIONS_OFFSET UNITYSDK_OFFSET(0x14496200)
#define NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS_SET_COPYANNOTATIONS_OFFSET UNITYSDK_OFFSET(0x144961F0)
#define NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14496210)
#define NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14496230)

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int JsonCloneSettings_TypeDefinitionIndex = 55599;

	class JsonCloneSettings : public ::System::Object
	{
	public:
		static ::Newtonsoft::Json::Linq::JsonCloneSettings** StaticGet_SkipCopyAnnotations()
		{
			return (::Newtonsoft::Json::Linq::JsonCloneSettings**)Il2CppClass::FromTypeDefinitionIndex(JsonCloneSettings_TypeDefinitionIndex)->GetStaticField(0x24B50, 2);
		}
		::System::Boolean _CopyAnnotations_k__BackingField; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void set_CopyAnnotations(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS_SET_COPYANNOTATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CopyAnnotations()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_LINQ_JSONCLONESETTINGS_GET_COPYANNOTATIONS_OFFSET))(this);
		}
	};
}
