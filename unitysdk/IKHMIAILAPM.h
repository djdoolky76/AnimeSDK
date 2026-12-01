#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCCLAFLKLBN.h"

class LOFPAJHIOCI;
class LOFPAJHIOCI_OGOIPBGKDKI;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKHMIAILAPM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DAA90)
#define IKHMIAILAPM_EDJOAOELKGE_OFFSET UNITYSDK_OFFSET(0x141DAEA0)
#define IKHMIAILAPM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141DAD40)
#define IKHMIAILAPM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141DACA0)
#define IKHMIAILAPM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141DB110)
#define IKHMIAILAPM_KNIOPPJJPJF_OFFSET UNITYSDK_OFFSET(0x141DADE0)
#define IKHMIAILAPM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DAA50)
#define IKHMIAILAPM__CTOR_OFFSET UNITYSDK_OFFSET(0x141DAD90)

inline static constexpr unsigned int IKHMIAILAPM_TypeDefinitionIndex = 10071;

class IKHMIAILAPM
{
public:
	::KCCLAFLKLBN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* NLHJOLEEIBF; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* IBCOCIFIOAO; // 0x40
	::Il2CppArray<::LOFPAJHIOCI*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMIAILAPM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMIAILAPM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IKHMIAILAPM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMIAILAPM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMIAILAPM_HLAKNAIHFME_OFFSET))(this);
	}

	::LOFPAJHIOCI_OGOIPBGKDKI* KNIOPPJJPJF(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOFPAJHIOCI_OGOIPBGKDKI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKHMIAILAPM_KNIOPPJJPJF_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Object*>* EDJOAOELKGE()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKHMIAILAPM_EDJOAOELKGE_OFFSET))(this);
	}

	::LOFPAJHIOCI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOFPAJHIOCI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IKHMIAILAPM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
