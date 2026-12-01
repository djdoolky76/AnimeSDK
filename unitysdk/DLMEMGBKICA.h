#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPKPIFMPLLP.h"

class CMHLCLENHFA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DLMEMGBKICA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17985420)
#define DLMEMGBKICA_BDPJFGDIMEK_OFFSET UNITYSDK_OFFSET(0x17985910)
#define DLMEMGBKICA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17985750)
#define DLMEMGBKICA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17985D40)
#define DLMEMGBKICA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179856B0)
#define DLMEMGBKICA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17985630)
#define DLMEMGBKICA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179853E0)
#define DLMEMGBKICA__CTOR_OFFSET UNITYSDK_OFFSET(0x17985700)

inline static constexpr unsigned int DLMEMGBKICA_TypeDefinitionIndex = 12499;

class DLMEMGBKICA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::CMHLCLENHFA*>* LHGKCHCNPEH; // 0x30
	::NPKPIFMPLLP KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMEMGBKICA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMEMGBKICA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DLMEMGBKICA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMEMGBKICA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMEMGBKICA_HLAKNAIHFME_OFFSET))(this);
	}

	::CMHLCLENHFA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CMHLCLENHFA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLMEMGBKICA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CMHLCLENHFA* BDPJFGDIMEK(::System::Int32 MBLKGIKIIOD, ::System::Int32 NMFJDIBMOKP)
	{
		return ((::CMHLCLENHFA*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DLMEMGBKICA_BDPJFGDIMEK_OFFSET))(this, MBLKGIKIIOD, NMFJDIBMOKP);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CMHLCLENHFA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CMHLCLENHFA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMEMGBKICA_HEOCKCBIPIM_OFFSET))(this);
	}
};
