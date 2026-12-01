#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAMJIBAKGMD.h"

class IFODLIGDBGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NGNBIGHFJLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D250360)
#define NGNBIGHFJLM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D250730)
#define NGNBIGHFJLM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D250690)
#define NGNBIGHFJLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D2505F0)
#define NGNBIGHFJLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D250570)
#define NGNBIGHFJLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D250320)
#define NGNBIGHFJLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D250640)

inline static constexpr unsigned int NGNBIGHFJLM_TypeDefinitionIndex = 15074;

class NGNBIGHFJLM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::IFODLIGDBGJ*>* LHGKCHCNPEH; // 0x28
	::HAMJIBAKGMD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNBIGHFJLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNBIGHFJLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NGNBIGHFJLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNBIGHFJLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNBIGHFJLM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IFODLIGDBGJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IFODLIGDBGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNBIGHFJLM_HEOCKCBIPIM_OFFSET))(this);
	}

	::IFODLIGDBGJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IFODLIGDBGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGNBIGHFJLM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
