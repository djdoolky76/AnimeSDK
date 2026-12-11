#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/HebrewNumberParsingState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Globalization/HebrewNumberParsingContext.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_ISDIGIT_OFFSET UNITYSDK_OFFSET(0x143A3170)
#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_PARSEBYCHAR_OFFSET UNITYSDK_OFFSET(0x143A2B30)
#define SYSTEM_GLOBALIZATION_HEBREWNUMBER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143A2910)
#define SYSTEM_GLOBALIZATION_HEBREWNUMBER__CCTOR_OFFSET UNITYSDK_OFFSET(0x143A2D20)

namespace System::Globalization
{
	inline static constexpr unsigned int HebrewNumber_TypeDefinitionIndex = 43289;

	class HebrewNumber : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_s_numberPasingState()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HebrewNumber_TypeDefinitionIndex)->GetStaticField(0x2CE48, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_s_hebrewValues()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(HebrewNumber_TypeDefinitionIndex)->GetStaticField(0x2CE50, 2);
		}
		static ::System::Char* StaticGet_s_maxHebrewNumberCh()
		{
			return (::System::Char*)Il2CppClass::FromTypeDefinitionIndex(HebrewNumber_TypeDefinitionIndex)->GetStaticField(0xD3E8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_HEBREWNUMBER__CCTOR_OFFSET))();
		}

		static ::System::String* ToString(::System::Int32 A25DEEEC4635AA62)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_HEBREWNUMBER_TOSTRING_OFFSET))(A25DEEEC4635AA62);
		}

		static ::System::Globalization::HebrewNumberParsingState ParseByChar(::System::Char FB8C9B6D1B255601, ::System::Globalization::HebrewNumberParsingContext& EFF8DE3240CAF48C)
		{
			return ((::System::Globalization::HebrewNumberParsingState(*)(::System::Char, ::System::Globalization::HebrewNumberParsingContext&))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_HEBREWNUMBER_PARSEBYCHAR_OFFSET))(FB8C9B6D1B255601, EFF8DE3240CAF48C);
		}

		static ::System::Boolean IsDigit(::System::Char FB8C9B6D1B255601)
		{
			return ((::System::Boolean(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_HEBREWNUMBER_ISDIGIT_OFFSET))(FB8C9B6D1B255601);
		}
	};
}
