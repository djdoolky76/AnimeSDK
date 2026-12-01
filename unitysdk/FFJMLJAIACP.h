#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKFOONECGAO.h"

class DMCLMLDJGLM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FFJMLJAIACP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1692B7B0)
#define FFJMLJAIACP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1692C100)
#define FFJMLJAIACP_GMDOIPOIGNB_OFFSET UNITYSDK_OFFSET(0x1692C590)
#define FFJMLJAIACP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1692C060)
#define FFJMLJAIACP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1692BA40)
#define FFJMLJAIACP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1692B9C0)
#define FFJMLJAIACP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1692BAE0)
#define FFJMLJAIACP_NOGNEMMIFJK_OFFSET UNITYSDK_OFFSET(0x1692BD00)
#define FFJMLJAIACP_OBHJIECNDIP_OFFSET UNITYSDK_OFFSET(0x1692C2C0)
#define FFJMLJAIACP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1692B770)
#define FFJMLJAIACP__CTOR_OFFSET UNITYSDK_OFFSET(0x1692BA90)

inline static constexpr unsigned int FFJMLJAIACP_TypeDefinitionIndex = 16254;

class FFJMLJAIACP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::DMCLMLDJGLM*>* LHGKCHCNPEH; // 0x28
	::DKFOONECGAO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJMLJAIACP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJMLJAIACP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FFJMLJAIACP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJMLJAIACP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJMLJAIACP_HLAKNAIHFME_OFFSET))(this);
	}

	::DMCLMLDJGLM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMCLMLDJGLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFJMLJAIACP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::DMCLMLDJGLM*>* NOGNEMMIFJK(::System::Int32 IEGLPMPACOK, ::System::Collections::Generic::List_1<::DMCLMLDJGLM*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::DMCLMLDJGLM*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::DMCLMLDJGLM*>*))((::PBYTE)hIl2Cpp + FFJMLJAIACP_NOGNEMMIFJK_OFFSET))(this, IEGLPMPACOK, FEJGHKDKIIL);
	}

	::DMCLMLDJGLM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DMCLMLDJGLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFJMLJAIACP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DMCLMLDJGLM* OBHJIECNDIP(::System::Int32 EDLHIBBHHIK)
	{
		return ((::DMCLMLDJGLM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FFJMLJAIACP_OBHJIECNDIP_OFFSET))(this, EDLHIBBHHIK);
	}

	::DMCLMLDJGLM* GMDOIPOIGNB(::System::Int32 BIOCAHKFBAA, ::System::Int32 IEGLPMPACOK)
	{
		return ((::DMCLMLDJGLM*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FFJMLJAIACP_GMDOIPOIGNB_OFFSET))(this, BIOCAHKFBAA, IEGLPMPACOK);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DMCLMLDJGLM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DMCLMLDJGLM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFJMLJAIACP_HEOCKCBIPIM_OFFSET))(this);
	}
};
