#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICKGDMGLBKM.h"

class FENDJCHEHLD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHNKHOOJIIN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1745B650)
#define LHNKHOOJIIN_BKOFGGFLFDP_OFFSET UNITYSDK_OFFSET(0x1745B980)
#define LHNKHOOJIIN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1745BFD0)
#define LHNKHOOJIIN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1745BF30)
#define LHNKHOOJIIN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1745B8E0)
#define LHNKHOOJIIN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1745B860)
#define LHNKHOOJIIN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1745C1A0)
#define LHNKHOOJIIN_LJMCOPAJMIJ_OFFSET UNITYSDK_OFFSET(0x1745BB30)
#define LHNKHOOJIIN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1745B610)
#define LHNKHOOJIIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1745B930)

inline static constexpr unsigned int LHNKHOOJIIN_TypeDefinitionIndex = 15623;

class LHNKHOOJIIN
{
public:
	::Il2CppArray<::FENDJCHEHLD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ICKGDMGLBKM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNKHOOJIIN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FENDJCHEHLD*>* BKOFGGFLFDP(::System::Int32 PLGBBCLMHHN, ::System::Collections::Generic::List_1<::FENDJCHEHLD*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::FENDJCHEHLD*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::FENDJCHEHLD*>*))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_BKOFGGFLFDP_OFFSET))(this, PLGBBCLMHHN, FEJGHKDKIIL);
	}

	::System::Collections::Generic::List_1<::FENDJCHEHLD*>* LJMCOPAJMIJ(::System::Int32 PLGBBCLMHHN, ::System::Collections::Generic::List_1<::FENDJCHEHLD*>* FEJGHKDKIIL)
	{
		return ((::System::Collections::Generic::List_1<::FENDJCHEHLD*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::FENDJCHEHLD*>*))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_LJMCOPAJMIJ_OFFSET))(this, PLGBBCLMHHN, FEJGHKDKIIL);
	}

	::FENDJCHEHLD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FENDJCHEHLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FENDJCHEHLD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FENDJCHEHLD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_HEOCKCBIPIM_OFFSET))(this);
	}

	::FENDJCHEHLD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FENDJCHEHLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHNKHOOJIIN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
