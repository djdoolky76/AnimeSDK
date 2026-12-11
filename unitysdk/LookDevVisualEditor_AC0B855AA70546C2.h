#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
template <typename T> class E84BC4299F012E05;

#define LOOKDEVVISUALEDITOR_AC0B855AA70546C2_A67A2365C70759FF_OFFSET UNITYSDK_OFFSET(0xCDDC500)
#define LOOKDEVVISUALEDITOR_AC0B855AA70546C2__CTOR_OFFSET UNITYSDK_OFFSET(0xCDDBFB0)

inline static constexpr unsigned int LookDevVisualEditor_AC0B855AA70546C2_TypeDefinitionIndex = 16311;

class LookDevVisualEditor_AC0B855AA70546C2 : public ::System::Object
{
public:
	::E84BC4299F012E05<::System::String*>* B8B007D6F7F41854; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_AC0B855AA70546C2__CTOR_OFFSET))(this);
	}

	::System::Void A67A2365C70759FF(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_AC0B855AA70546C2_A67A2365C70759FF_OFFSET))(this, E72BDBB74FF9E4A2);
	}
};
