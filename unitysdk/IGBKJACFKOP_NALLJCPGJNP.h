#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGBKJACFKOP_NALLJCPGJNP_BAMLPGKCACN_OFFSET UNITYSDK_OFFSET(0x1C750C90)
#define IGBKJACFKOP_NALLJCPGJNP_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x1C7505A0)
#define IGBKJACFKOP_NALLJCPGJNP_LJAMLLODDIP_OFFSET UNITYSDK_OFFSET(0x1C7505F0)
#define IGBKJACFKOP_NALLJCPGJNP_MJKPPFLNBOM_OFFSET UNITYSDK_OFFSET(0x1C750D20)
#define IGBKJACFKOP_NALLJCPGJNP_OMIIBNAIDHN_OFFSET UNITYSDK_OFFSET(0x1C750A90)
#define IGBKJACFKOP_NALLJCPGJNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C750A80)

inline static constexpr unsigned int IGBKJACFKOP_NALLJCPGJNP_TypeDefinitionIndex = 56911;

class IGBKJACFKOP_NALLJCPGJNP : public ::System::Object
{
public:
	::EFOGHJBMEJN FJEHHIIEFKL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* GGJGLODKHJF; // 0x40
	::System::UInt32 PIBFCNJPOHB; // 0x48
	::System::Int32 OEGPIHHBCKM; // 0x4C
	::System::UInt32 DOLJJLDFKKC; // 0x50
	::System::Int32 PLOCHPHGPBM; // 0x54
	::System::Boolean OMAAGGGCBBJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP_NALLJCPGJNP__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP_NALLJCPGJNP_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void OMIIBNAIDHN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IGBKJACFKOP_NALLJCPGJNP_OMIIBNAIDHN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void BAMLPGKCACN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IGBKJACFKOP_NALLJCPGJNP_BAMLPGKCACN_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MJKPPFLNBOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP_NALLJCPGJNP_MJKPPFLNBOM_OFFSET))(this);
	}

	::System::Void LJAMLLODDIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGBKJACFKOP_NALLJCPGJNP_LJAMLLODDIP_OFFSET))(this);
	}
};
