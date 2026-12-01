#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHKKPEJFAKB.h"

class IFOEIBHDBOI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFDFKJNMCMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1904D850)
#define GFDFKJNMCMI_AFOLFBGDFBK_OFFSET UNITYSDK_OFFSET(0x1904E040)
#define GFDFKJNMCMI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1904DB80)
#define GFDFKJNMCMI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1904DFA0)
#define GFDFKJNMCMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1904DAE0)
#define GFDFKJNMCMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1904DA60)
#define GFDFKJNMCMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1904DD70)
#define GFDFKJNMCMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1904D810)
#define GFDFKJNMCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1904DB30)

inline static constexpr unsigned int GFDFKJNMCMI_TypeDefinitionIndex = 9788;

class GFDFKJNMCMI
{
public:
	::OHKKPEJFAKB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::IFOEIBHDBOI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDFKJNMCMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_HLAKNAIHFME_OFFSET))(this);
	}

	::IFOEIBHDBOI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IFOEIBHDBOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IFOEIBHDBOI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IFOEIBHDBOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IFOEIBHDBOI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IFOEIBHDBOI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* AFOLFBGDFBK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFDFKJNMCMI_AFOLFBGDFBK_OFFSET))(this, NPEBDKCKMOI);
	}
};
