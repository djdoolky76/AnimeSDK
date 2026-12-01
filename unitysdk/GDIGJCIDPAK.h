#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;

#define GDIGJCIDPAK_AJJFCDHHFPL_OFFSET UNITYSDK_OFFSET(0x17C79520)
#define GDIGJCIDPAK_CJPBIKECEBJ_OFFSET UNITYSDK_OFFSET(0x17C79250)
#define GDIGJCIDPAK_LHPIPLFHKHM_OFFSET UNITYSDK_OFFSET(0x17C794C0)
#define GDIGJCIDPAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17C79240)

inline static constexpr unsigned int GDIGJCIDPAK_TypeDefinitionIndex = 69096;

class GDIGJCIDPAK : public ::System::Object
{
public:
	::FBHGBBPGIDE* DJNEJIJMMNB; // 0x10
	::FBHGBBPGIDE* JJOKNLHNMOL; // 0x18
	::FBHGBBPGIDE* EILCGPMLNFM; // 0x20
	::EBCLJGKEICM* MOPCBEOHNOI; // 0x28
	::System::Boolean GJAOJMDHMEM; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 CPHJOACCOKO; // 0x34
	::System::Int32 CNPFKFJIJPL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGJCIDPAK__CTOR_OFFSET))(this);
	}

	::System::Void CJPBIKECEBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDIGJCIDPAK_CJPBIKECEBJ_OFFSET))(this);
	}

	::System::Void LHPIPLFHKHM(::System::Int32 JNILFBJNAAO, ::System::Int32 CNPFKFJIJPL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GDIGJCIDPAK_LHPIPLFHKHM_OFFSET))(this, JNILFBJNAAO, CNPFKFJIJPL);
	}

	::System::Void AJJFCDHHFPL(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDIGJCIDPAK_AJJFCDHHFPL_OFFSET))(this, CPHJOACCOKO);
	}
};
