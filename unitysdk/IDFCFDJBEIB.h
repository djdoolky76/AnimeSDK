#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLGINPNFKAM.h"

class EIHBGGIBMFK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IDFCFDJBEIB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14957A90)
#define IDFCFDJBEIB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14957DD0)
#define IDFCFDJBEIB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14958460)
#define IDFCFDJBEIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14957D30)
#define IDFCFDJBEIB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14957CA0)
#define IDFCFDJBEIB_JGFBAKMOCCC_OFFSET UNITYSDK_OFFSET(0x14957F90)
#define IDFCFDJBEIB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14958240)
#define IDFCFDJBEIB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14957A50)
#define IDFCFDJBEIB_ONFECCJGKGG_OFFSET UNITYSDK_OFFSET(0x149581A0)
#define IDFCFDJBEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x14957D80)

inline static constexpr unsigned int IDFCFDJBEIB_TypeDefinitionIndex = 16040;

class IDFCFDJBEIB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::PLGINPNFKAM KCEHKENCMFF; // 0x28
	::Il2CppArray<::EIHBGGIBMFK*>* FFKGKICHJLL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::EIHBGGIBMFK*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_HLAKNAIHFME_OFFSET))(this);
	}

	::EIHBGGIBMFK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EIHBGGIBMFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void JGFBAKMOCCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_JGFBAKMOCCC_OFFSET))(this);
	}

	::Il2CppArray<::EIHBGGIBMFK*>* ONFECCJGKGG()
	{
		return ((::Il2CppArray<::EIHBGGIBMFK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_ONFECCJGKGG_OFFSET))(this);
	}

	::EIHBGGIBMFK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EIHBGGIBMFK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EIHBGGIBMFK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EIHBGGIBMFK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFCFDJBEIB_HEOCKCBIPIM_OFFSET))(this);
	}
};
