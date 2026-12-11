#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class E84BC4299F012E05;

#define LOOKDEVVISUALEDITOR_A96FF190B419B535_A72310372694A9BC_OFFSET UNITYSDK_OFFSET(0xCDDC760)
#define LOOKDEVVISUALEDITOR_A96FF190B419B535__CTOR_OFFSET UNITYSDK_OFFSET(0xCDDC210)

inline static constexpr unsigned int LookDevVisualEditor_A96FF190B419B535_TypeDefinitionIndex = 16315;

class LookDevVisualEditor_A96FF190B419B535 : public ::System::Object
{
public:
	::E84BC4299F012E05<::System::Int32>* B8B007D6F7F41854; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_A96FF190B419B535__CTOR_OFFSET))(this);
	}

	::System::Void A72310372694A9BC(::Il2CppArray<::System::Object*>* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + LOOKDEVVISUALEDITOR_A96FF190B419B535_A72310372694A9BC_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
