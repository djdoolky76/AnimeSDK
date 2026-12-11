#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Text/RegularExpressions/Capture.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class CaptureCollection; }

#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_CAPTURES_OFFSET UNITYSDK_OFFSET(0x14AD2860)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x14AD2760)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AD2770)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AD27C0)
#define SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD2730)

namespace System::Text::RegularExpressions
{
	inline static constexpr unsigned int Group_TypeDefinitionIndex = 50504;

	class Group : public ::System::Text::RegularExpressions::Capture
	{
	public:
		static ::System::Text::RegularExpressions::Group** StaticGet_s_emptyGroup()
		{
			return (::System::Text::RegularExpressions::Group**)Il2CppClass::FromTypeDefinitionIndex(Group_TypeDefinitionIndex)->GetStaticField(0x27820, 2);
		}
		::System::Text::RegularExpressions::CaptureCollection* _capcoll; // 0x20
		::System::String* _Name_k__BackingField; // 0x28
		::Il2CppArray<::System::Int32>* _caps; // 0x30
		::System::Int32 _capcount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* A2844BA7B3ADC246, ::Il2CppArray<::System::Int32>* F60177FE646BBA13, ::System::Int32 B5913E7BF5541318, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP__CTOR_1_OFFSET))(this, A2844BA7B3ADC246, F60177FE646BBA13, B5913E7BF5541318, E72BDBB74FF9E4A2);
		}

		::System::Boolean get_Success()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_SUCCESS_OFFSET))(this);
		}

		::System::Text::RegularExpressions::CaptureCollection* get_Captures()
		{
			return ((::System::Text::RegularExpressions::CaptureCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TEXT_REGULAREXPRESSIONS_GROUP_GET_CAPTURES_OFFSET))(this);
		}
	};
}
