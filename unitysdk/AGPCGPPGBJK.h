#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class PGMHFOFPNIN_1;

#define AGPCGPPGBJK_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x13814720)
#define AGPCGPPGBJK_BEECOBLCLHJ_OFFSET UNITYSDK_OFFSET(0x138145B0)
#define AGPCGPPGBJK_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x138146B0)
#define AGPCGPPGBJK_FODGOLFOKIJ_OFFSET UNITYSDK_OFFSET(0x13814530)
#define AGPCGPPGBJK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x138143F0)
#define AGPCGPPGBJK_POHMBOOBNLJ_OFFSET UNITYSDK_OFFSET(0x138144C0)
#define AGPCGPPGBJK_POLPBGJAHCL_OFFSET UNITYSDK_OFFSET(0x13814630)
#define AGPCGPPGBJK__CTOR_OFFSET UNITYSDK_OFFSET(0x138144B0)

inline static constexpr unsigned int AGPCGPPGBJK_TypeDefinitionIndex = 84228;

class AGPCGPPGBJK : public ::NDJMLGEEHAC
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* GLFHFLCPKIO; // 0x88
	::PGMHFOFPNIN_1<::System::Int32>* FLLGPOKBAHE; // 0x90
	::PGMHFOFPNIN_1<::System::Int32>* CLKLEAMNOAD; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPCGPPGBJK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Boolean POHMBOOBNLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_POHMBOOBNLJ_OFFSET))(this);
	}

	::System::Void FODGOLFOKIJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_FODGOLFOKIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BEECOBLCLHJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_BEECOBLCLHJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void POLPBGJAHCL(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_POLPBGJAHCL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGPCGPPGBJK_AFFDDFIPBMK_OFFSET))(this);
	}
};
