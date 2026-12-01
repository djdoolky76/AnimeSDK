#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EPHLNFCHOLA_LIEHDAGGEMM_GPKBBLKFILF_OFFSET UNITYSDK_OFFSET(0x1ACA1A70)
#define EPHLNFCHOLA_LIEHDAGGEMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ACA1A60)
#define EPHLNFCHOLA_LIEHDAGGEMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA1A40)

inline static constexpr unsigned int EPHLNFCHOLA_LIEHDAGGEMM_TypeDefinitionIndex = 63211;

class EPHLNFCHOLA_LIEHDAGGEMM : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_CDPEBJNKGOA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EPHLNFCHOLA_LIEHDAGGEMM_TypeDefinitionIndex)->GetStaticField(0xFAE0);
	}
	::System::UInt32 FDPLAKAEAOG; // 0x10
	::System::Int32 BHBBJFGDGJA; // 0x14
	::System::Int32 EIHLHAHOKEK; // 0x18
	::System::Int32 JLPOCINPHHK; // 0x1C
	::MoleMole::HollowChessboard::HollowCell GBIKHJLPOGD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHLNFCHOLA_LIEHDAGGEMM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPHLNFCHOLA_LIEHDAGGEMM__CCTOR_OFFSET))();
	}

	::System::String* GPKBBLKFILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHLNFCHOLA_LIEHDAGGEMM_GPKBBLKFILF_OFFSET))(this);
	}
};
