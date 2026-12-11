#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOOKDEVVISUALEDITOR_A8278B3039506EEF_B7C46B9FD62CA39E_OFFSET UNITYSDK_OFFSET(0xCDDC5A0)
#define LOOKDEVVISUALEDITOR_A8278B3039506EEF__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD8D60)

inline static constexpr unsigned int LookDevVisualEditor_A8278B3039506EEF_TypeDefinitionIndex = 16313;

class LookDevVisualEditor_A8278B3039506EEF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* B0D6ADB6C8408155; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_A8278B3039506EEF__CTOR_OFFSET))(this);
	}

	::System::Void B7C46B9FD62CA39E(::System::UInt32 FD0C113377C27C42)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_A8278B3039506EEF_B7C46B9FD62CA39E_OFFSET))(this, FD0C113377C27C42);
	}
};
