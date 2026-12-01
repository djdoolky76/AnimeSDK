#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBOMMNPJLCF.h"

class HAKCIEIPPMB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PMDIJPDDFCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D921870)
#define PMDIJPDDFCA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D921BF0)
#define PMDIJPDDFCA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D921B50)
#define PMDIJPDDFCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D921B00)
#define PMDIJPDDFCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D921A80)
#define PMDIJPDDFCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D921830)
#define PMDIJPDDFCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9217E0)

inline static constexpr unsigned int PMDIJPDDFCA_TypeDefinitionIndex = 12853;

class PMDIJPDDFCA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::GBOMMNPJLCF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::HAKCIEIPPMB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDIJPDDFCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDIJPDDFCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMDIJPDDFCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDIJPDDFCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDIJPDDFCA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HAKCIEIPPMB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HAKCIEIPPMB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDIJPDDFCA_HEOCKCBIPIM_OFFSET))(this);
	}

	::HAKCIEIPPMB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HAKCIEIPPMB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMDIJPDDFCA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
