#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/MaskedTextProvider_CaseConversion.h"
#include "unitysdk/System/ComponentModel/MaskedTextProvider_CharType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_COMPONENTMODEL_MASKEDTEXTPROVIDER_CHARDESCRIPTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1463C1C0)
#define SYSTEM_COMPONENTMODEL_MASKEDTEXTPROVIDER_CHARDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1463BA10)

namespace System::ComponentModel
{
	inline static constexpr unsigned int MaskedTextProvider_CharDescriptor_TypeDefinitionIndex = 49691;

	class MaskedTextProvider_CharDescriptor : public ::System::Object
	{
	public:
		::System::Boolean IsAssigned; // 0x10
		::System::Byte _padding0[0x3];
		::System::ComponentModel::MaskedTextProvider_CaseConversion CaseConversion; // 0x14
		::System::Int32 MaskPosition; // 0x18
		::System::ComponentModel::MaskedTextProvider_CharType CharType; // 0x1C

		::System::Void _ctor(::System::Int32 AB8AE17D2DB3E88C, ::System::ComponentModel::MaskedTextProvider_CharType A945518734D75068)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::ComponentModel::MaskedTextProvider_CharType))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_MASKEDTEXTPROVIDER_CHARDESCRIPTOR__CTOR_OFFSET))(this, AB8AE17D2DB3E88C, A945518734D75068);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_MASKEDTEXTPROVIDER_CHARDESCRIPTOR_TOSTRING_OFFSET))(this);
		}
	};
}
