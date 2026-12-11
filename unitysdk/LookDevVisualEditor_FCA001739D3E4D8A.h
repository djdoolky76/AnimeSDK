#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
template <typename T> class E84BC4299F012E05;

#define LOOKDEVVISUALEDITOR_FCA001739D3E4D8A_F0B3C7ECE851B82E_OFFSET UNITYSDK_OFFSET(0xCDDC550)
#define LOOKDEVVISUALEDITOR_FCA001739D3E4D8A__CTOR_OFFSET UNITYSDK_OFFSET(0xCDDBA00)

inline static constexpr unsigned int LookDevVisualEditor_FCA001739D3E4D8A_TypeDefinitionIndex = 16312;

class LookDevVisualEditor_FCA001739D3E4D8A : public ::System::Object
{
public:
	::E84BC4299F012E05<::System::String*>* B8B007D6F7F41854; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_FCA001739D3E4D8A__CTOR_OFFSET))(this);
	}

	::System::Void F0B3C7ECE851B82E(::System::String* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_FCA001739D3E4D8A_F0B3C7ECE851B82E_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
