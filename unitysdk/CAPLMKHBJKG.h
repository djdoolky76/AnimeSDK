#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDPCOKGEGEI.h"

class MJNMLILINPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CAPLMKHBJKG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174DD0D0)
#define CAPLMKHBJKG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174DD400)
#define CAPLMKHBJKG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174DD7E0)
#define CAPLMKHBJKG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174DD360)
#define CAPLMKHBJKG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174DD2E0)
#define CAPLMKHBJKG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174DD5C0)
#define CAPLMKHBJKG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174DD090)
#define CAPLMKHBJKG__CTOR_OFFSET UNITYSDK_OFFSET(0x174DD3B0)

inline static constexpr unsigned int CAPLMKHBJKG_TypeDefinitionIndex = 10129;

class CAPLMKHBJKG
{
public:
	::Il2CppArray<::MJNMLILINPJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::EDPCOKGEGEI KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPLMKHBJKG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_HLAKNAIHFME_OFFSET))(this);
	}

	::MJNMLILINPJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MJNMLILINPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MJNMLILINPJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MJNMLILINPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MJNMLILINPJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MJNMLILINPJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAPLMKHBJKG_HEOCKCBIPIM_OFFSET))(this);
	}
};
