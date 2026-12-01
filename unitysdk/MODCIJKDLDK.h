#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBILLAFOGCF.h"
#include "unitysdk/NFGKKPDJMBA.h"

class FCNLJFJNMKM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MODCIJKDLDK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14982280)
#define MODCIJKDLDK_CGAHMBDAKGJ_OFFSET UNITYSDK_OFFSET(0x149824A0)
#define MODCIJKDLDK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14982BA0)
#define MODCIJKDLDK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14982490)
#define MODCIJKDLDK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14982A30)
#define MODCIJKDLDK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14982990)
#define MODCIJKDLDK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14982910)
#define MODCIJKDLDK_NCBDBCOMKPD_OFFSET UNITYSDK_OFFSET(0x14982AD0)
#define MODCIJKDLDK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14982240)
#define MODCIJKDLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x149829E0)

inline static constexpr unsigned int MODCIJKDLDK_TypeDefinitionIndex = 15080;

class MODCIJKDLDK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FCNLJFJNMKM*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::IBILLAFOGCF KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::FCNLJFJNMKM*>* JGMPAOFJPEB; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MODCIJKDLDK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MODCIJKDLDK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void CGAHMBDAKGJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK_CGAHMBDAKGJ_OFFSET))(this);
	}

	::FCNLJFJNMKM* NCBDBCOMKPD(::System::Int32 NEPADCFKLBN, ::System::Int32 CDJNNFPBOJD)
	{
		return ((::FCNLJFJNMKM*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MODCIJKDLDK_NCBDBCOMKPD_OFFSET))(this, NEPADCFKLBN, CDJNNFPBOJD);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FCNLJFJNMKM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FCNLJFJNMKM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MODCIJKDLDK_HEOCKCBIPIM_OFFSET))(this);
	}

	::FCNLJFJNMKM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FCNLJFJNMKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MODCIJKDLDK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
