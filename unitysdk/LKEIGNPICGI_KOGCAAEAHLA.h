#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LKEIGNPICGI_KOGCAAEAHLA_NKOLJJBICMK_OFFSET UNITYSDK_OFFSET(0x183D6620)
#define LKEIGNPICGI_KOGCAAEAHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x183D6610)

inline static constexpr unsigned int LKEIGNPICGI_KOGCAAEAHLA_TypeDefinitionIndex = 82910;

class LKEIGNPICGI_KOGCAAEAHLA : public ::System::Object
{
public:
	::System::String* EILEAKJCHOA; // 0x10
	::Il2CppArray<::System::Byte>* AEPAOOJPCLJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEIGNPICGI_KOGCAAEAHLA__CTOR_OFFSET))(this);
	}

	::System::Void NKOLJJBICMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEIGNPICGI_KOGCAAEAHLA_NKOLJJBICMK_OFFSET))(this);
	}
};
