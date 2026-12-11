#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class E84BC4299F012E05;

#define LOOKDEVVISUALEDITOR_B51BDD96D058E254_B9373465678F21AD_OFFSET UNITYSDK_OFFSET(0xCDDC8A0)
#define LOOKDEVVISUALEDITOR_B51BDD96D058E254__CTOR_OFFSET UNITYSDK_OFFSET(0xCDD7190)

inline static constexpr unsigned int LookDevVisualEditor_B51BDD96D058E254_TypeDefinitionIndex = 16316;

class LookDevVisualEditor_B51BDD96D058E254 : public ::System::Object
{
public:
	::E84BC4299F012E05<::System::Object*>* B8B007D6F7F41854; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_B51BDD96D058E254__CTOR_OFFSET))(this);
	}

	::System::Void B9373465678F21AD(::Il2CppArray<::System::Object*>* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_B51BDD96D058E254_B9373465678F21AD_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
