#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OHJEELJJEDO.h"

class PNNJMMNECGP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EMCDPJPKGAB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174F2B30)
#define EMCDPJPKGAB_CGLNLPCEHIL_OFFSET UNITYSDK_OFFSET(0x174F2E60)
#define EMCDPJPKGAB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174F31D0)
#define EMCDPJPKGAB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174F3130)
#define EMCDPJPKGAB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174F2DC0)
#define EMCDPJPKGAB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174F2D40)
#define EMCDPJPKGAB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174F2AF0)
#define EMCDPJPKGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x174F2E10)

inline static constexpr unsigned int EMCDPJPKGAB_TypeDefinitionIndex = 11524;

class EMCDPJPKGAB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::PNNJMMNECGP*>* LHGKCHCNPEH; // 0x30
	::OHJEELJJEDO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDPJPKGAB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean CGLNLPCEHIL(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_CGLNLPCEHIL_OFFSET))(this, CHFGNCBBFPF);
	}

	::PNNJMMNECGP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PNNJMMNECGP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PNNJMMNECGP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PNNJMMNECGP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMCDPJPKGAB_HEOCKCBIPIM_OFFSET))(this);
	}
};
