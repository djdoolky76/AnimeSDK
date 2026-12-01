#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCNJHFIBJPE_BJMHNDEICJK_OFFSET UNITYSDK_OFFSET(0x180C3C60)
#define LCNJHFIBJPE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x180C3C00)
#define LCNJHFIBJPE_HPIJNLOBOOI_OFFSET UNITYSDK_OFFSET(0x180C3C10)
#define LCNJHFIBJPE_LKDPKLOGAPF_OFFSET UNITYSDK_OFFSET(0x180C3D00)
#define LCNJHFIBJPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x180C3B70)
#define LCNJHFIBJPE__CTOR_OFFSET UNITYSDK_OFFSET(0x180C3AC0)

inline static constexpr unsigned int LCNJHFIBJPE_TypeDefinitionIndex = 82886;

class LCNJHFIBJPE : public ::System::Object
{
public:
	// static const ::System::Int32 KPCFIDDGEKD = -0x1; // 0x0
	::System::Collections::Generic::List_1<::LCNJHFIBJPE*>* IGIEAABDOKD; // 0x10
	::System::Int32 PEMFLNLDJMF; // 0x18

	::System::Void _ctor(::System::Int32 HEGCIPCGAHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCNJHFIBJPE__CTOR_OFFSET))(this, HEGCIPCGAHM);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNJHFIBJPE__CTOR_1_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNJHFIBJPE_FINALIZE_OFFSET))(this);
	}

	::System::Int32 HPIJNLOBOOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNJHFIBJPE_HPIJNLOBOOI_OFFSET))(this);
	}

	::LCNJHFIBJPE* BJMHNDEICJK(::LCNJHFIBJPE* HJONGEBNAHE)
	{
		return ((::LCNJHFIBJPE*(*)(::PVOID, ::LCNJHFIBJPE*))((::PBYTE)hIl2Cpp + LCNJHFIBJPE_BJMHNDEICJK_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean LKDPKLOGAPF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCNJHFIBJPE_LKDPKLOGAPF_OFFSET))(this, BIOCAHKFBAA);
	}
};
