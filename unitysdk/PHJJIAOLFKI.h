#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINOKGOICMH.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class KCIMPFIGLDM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHJJIAOLFKI_ADENKEIBKJP_OFFSET UNITYSDK_OFFSET(0x14C95520)
#define PHJJIAOLFKI_DHGCDIIJEOD_OFFSET UNITYSDK_OFFSET(0x14C95A70)
#define PHJJIAOLFKI_DOLPHDFCMKL_OFFSET UNITYSDK_OFFSET(0x14C95980)
#define PHJJIAOLFKI_HFEAJIIJPBL_OFFSET UNITYSDK_OFFSET(0x14C95600)
#define PHJJIAOLFKI_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x14C954C0)
#define PHJJIAOLFKI_JDJGABNGHBF_OFFSET UNITYSDK_OFFSET(0x14C95870)
#define PHJJIAOLFKI_JIGPCOOAPML_OFFSET UNITYSDK_OFFSET(0x14C951C0)
#define PHJJIAOLFKI_LBMIIIIFJID_OFFSET UNITYSDK_OFFSET(0x14C95250)
#define PHJJIAOLFKI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C951B0)

inline static constexpr unsigned int PHJJIAOLFKI_TypeDefinitionIndex = 64170;

class PHJJIAOLFKI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KCIMPFIGLDM*>* MIKMJAJGMCP; // 0x10
	::System::Int32 LKBIKNDMHAF; // 0x18
	::System::Nullable_1<::System::Boolean> MEOMPEDIOJC; // 0x1C
	::System::Int32 OAGHJEAFDCB; // 0x20
	::FINOKGOICMH CIEIHBKCMBL; // 0x24
	::System::Int32 MBLLPAKKCOI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI__CTOR_OFFSET))(this);
	}

	::KCIMPFIGLDM* JIGPCOOAPML(::System::Int32 FNAFPLLBPPB)
	{
		return ((::KCIMPFIGLDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_JIGPCOOAPML_OFFSET))(this, FNAFPLLBPPB);
	}

	::System::Void LBMIIIIFJID(::System::Nullable_1<::System::Int32> NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_LBMIIIIFJID_OFFSET))(this, NEHCFJOIMHL);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_IHFEMHAMIFB_OFFSET))(this);
	}

	::KCIMPFIGLDM* ADENKEIBKJP(::System::Int32 NENCHJKNNAA)
	{
		return ((::KCIMPFIGLDM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_ADENKEIBKJP_OFFSET))(this, NENCHJKNNAA);
	}

	::System::Void HFEAJIIJPBL(::System::Nullable_1<::System::Int32> JHLDNLGMCLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_HFEAJIIJPBL_OFFSET))(this, JHLDNLGMCLM);
	}

	::System::Void JDJGABNGHBF(::System::Int32 NENCHJKNNAA, ::System::Single FBGMCPJBBBE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_JDJGABNGHBF_OFFSET))(this, NENCHJKNNAA, FBGMCPJBBBE);
	}

	::System::Void DOLPHDFCMKL(::System::Int32 NENCHJKNNAA, ::System::Int32 NEHCFJOIMHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_DOLPHDFCMKL_OFFSET))(this, NENCHJKNNAA, NEHCFJOIMHL);
	}

	::System::Void DHGCDIIJEOD(::System::Int32 NENCHJKNNAA, ::System::Int32 JHLDNLGMCLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_DHGCDIIJEOD_OFFSET))(this, NENCHJKNNAA, JHLDNLGMCLM);
	}
};
