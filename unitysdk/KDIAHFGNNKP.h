#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOIGCPINPFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDIAHFGNNKP_BMLEMHKBLKB_OFFSET UNITYSDK_OFFSET(0x15B47290)
#define KDIAHFGNNKP_EAGILLHHGMJ_OFFSET UNITYSDK_OFFSET(0x15B472D0)
#define KDIAHFGNNKP_GGJPLAOGHPB_OFFSET UNITYSDK_OFFSET(0x15B47370)
#define KDIAHFGNNKP_GNOPIDFKCKH_OFFSET UNITYSDK_OFFSET(0x15B47100)
#define KDIAHFGNNKP_IILNDBGIFHA_OFFSET UNITYSDK_OFFSET(0x15B47400)
#define KDIAHFGNNKP_JKNNPAANJKK_OFFSET UNITYSDK_OFFSET(0x15B47410)
#define KDIAHFGNNKP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15B47430)
#define KDIAHFGNNKP_KIIOOPAJMNA_OFFSET UNITYSDK_OFFSET(0x15B47420)
#define KDIAHFGNNKP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15B47200)
#define KDIAHFGNNKP_PFOLHHOHNMD_OFFSET UNITYSDK_OFFSET(0x15B472E0)
#define KDIAHFGNNKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B470F0)

inline static constexpr unsigned int KDIAHFGNNKP_TypeDefinitionIndex = 95315;

class KDIAHFGNNKP : public ::System::Object
{
public:
	::System::String* ECDJPJAADOJ; // 0x10
	::System::Collections::Generic::List_1<::MOIGCPINPFP*>* EDAGDGAGMGD; // 0x18
	::System::Double _GIDKJJJNLLL_k__BackingField; // 0x20
	::System::Double _ODDHPADCBCP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHFGNNKP__CTOR_OFFSET))(this);
	}

	::System::Void GNOPIDFKCKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_GNOPIDFKCKH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MOIGCPINPFP*>* BMLEMHKBLKB()
	{
		return ((::System::Collections::Generic::List_1<::MOIGCPINPFP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_BMLEMHKBLKB_OFFSET))(this);
	}

	::System::Double EAGILLHHGMJ()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_EAGILLHHGMJ_OFFSET))(this);
	}

	::System::Void PFOLHHOHNMD(::MOIGCPINPFP* PJADJIADGIL)
	{
		return ((::System::Void(*)(::PVOID, ::MOIGCPINPFP*))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_PFOLHHOHNMD_OFFSET))(this, PJADJIADGIL);
	}

	static ::System::Int32 GGJPLAOGHPB(::MOIGCPINPFP* KOCHFMCIGGF, ::MOIGCPINPFP* ONOHPNCIIOO)
	{
		return ((::System::Int32(*)(::MOIGCPINPFP*, ::MOIGCPINPFP*))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_GGJPLAOGHPB_OFFSET))(KOCHFMCIGGF, ONOHPNCIIOO);
	}

	::System::Void IILNDBGIFHA(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_IILNDBGIFHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double JKNNPAANJKK()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_JKNNPAANJKK_OFFSET))(this);
	}

	::System::Void KIIOOPAJMNA(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_KIIOOPAJMNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::System::String* NEMKIJAJPDC, ::System::Double MGCHIPOCFEC, ::System::Double PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + KDIAHFGNNKP_KBMCCJFGBFI_OFFSET))(this, NEMKIJAJPDC, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
