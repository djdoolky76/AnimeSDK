#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFAACLIDKGH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BOEMJMAMLCI;
class GDMJMEOCLLA_LOACMHDNCFL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDMJMEOCLLA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FAA930)
#define GDMJMEOCLLA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17FAB370)
#define GDMJMEOCLLA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17FAAB40)
#define GDMJMEOCLLA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17FAB1B0)
#define GDMJMEOCLLA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FAB2D0)
#define GDMJMEOCLLA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FAB250)
#define GDMJMEOCLLA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FAB530)
#define GDMJMEOCLLA_MFEECLDDCFP_OFFSET UNITYSDK_OFFSET(0x17FAB750)
#define GDMJMEOCLLA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FAA8F0)
#define GDMJMEOCLLA__CTOR_OFFSET UNITYSDK_OFFSET(0x17FAB320)

inline static constexpr unsigned int GDMJMEOCLLA_TypeDefinitionIndex = 16921;

class GDMJMEOCLLA
{
public:
	::GDMJMEOCLLA_LOACMHDNCFL* JPMMACCKCCP; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::Il2CppArray<::BOEMJMAMLCI*>* LHGKCHCNPEH; // 0x38
	::AFAACLIDKGH KCEHKENCMFF; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* BDIMMNMEKJF; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMJMEOCLLA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BOEMJMAMLCI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BOEMJMAMLCI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_HEOCKCBIPIM_OFFSET))(this);
	}

	::BOEMJMAMLCI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BOEMJMAMLCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BOEMJMAMLCI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BOEMJMAMLCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MFEECLDDCFP(::System::Int32 ODJJEMPOAOL)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDMJMEOCLLA_MFEECLDDCFP_OFFSET))(this, ODJJEMPOAOL);
	}
};
