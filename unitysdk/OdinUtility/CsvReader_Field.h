#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ODINUTILITY_CSVREADER_FIELD_GETSTRING_OFFSET UNITYSDK_OFFSET(0x9C73DD0)
#define ODINUTILITY_CSVREADER_FIELD_GETVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x9C73C60)
#define ODINUTILITY_CSVREADER_FIELD_GETVALUE_OFFSET UNITYSDK_OFFSET(0x9C736C0)
#define ODINUTILITY_CSVREADER_FIELD_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x9C731D0)
#define ODINUTILITY_CSVREADER_FIELD_RESET_OFFSET UNITYSDK_OFFSET(0x9C73A10)
#define ODINUTILITY_CSVREADER_FIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x9C73A00)

namespace OdinUtility
{
	inline static constexpr unsigned int CsvReader_Field_TypeDefinitionIndex = 22651;

	class CsvReader_Field : public ::System::Object
	{
	public:
		::System::String* cachedValue; // 0x10
		::System::Boolean Quoted; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 Start; // 0x1C
		::System::Int32 EscapedQuotesCount; // 0x20
		::System::Int32 End; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FIELD__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FIELD_GET_LENGTH_OFFSET))(this);
		}

		::OdinUtility::CsvReader_Field* Reset(::System::Int32 BE821AEA28752116)
		{
			return ((::OdinUtility::CsvReader_Field*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FIELD_RESET_OFFSET))(this, BE821AEA28752116);
		}

		::System::String* GetValue(::Il2CppArray<::System::Char>* E660328B60F6370A)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FIELD_GETVALUE_OFFSET))(this, E660328B60F6370A);
		}

		::System::String* GetValueInternal(::Il2CppArray<::System::Char>* E660328B60F6370A)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FIELD_GETVALUEINTERNAL_OFFSET))(this, E660328B60F6370A);
		}

		::System::String* GetString(::Il2CppArray<::System::Char>* E660328B60F6370A, ::System::Int32 BE821AEA28752116, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ODINUTILITY_CSVREADER_FIELD_GETSTRING_OFFSET))(this, E660328B60F6370A, BE821AEA28752116, E79DE4D13BA0C0E0);
		}
	};
}
