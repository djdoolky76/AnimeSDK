#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LOOKDEVVISUALEDITOR_E0F7C2F6F9B05D50_B7C46B9FD62CA39E_OFFSET UNITYSDK_OFFSET(0xCDDC680)
#define LOOKDEVVISUALEDITOR_E0F7C2F6F9B05D50__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD9FF0)

inline static constexpr unsigned int LookDevVisualEditor_E0F7C2F6F9B05D50_TypeDefinitionIndex = 16314;

class LookDevVisualEditor_E0F7C2F6F9B05D50 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* B0D6ADB6C8408155; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_E0F7C2F6F9B05D50__CTOR_OFFSET))(this);
	}

	::System::Void B7C46B9FD62CA39E(::System::UInt32 FD0C113377C27C42)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_E0F7C2F6F9B05D50_B7C46B9FD62CA39E_OFFSET))(this, FD0C113377C27C42);
	}
};
