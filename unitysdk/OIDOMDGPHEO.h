#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFLDLEOMJOH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BBLADKKALGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIDOMDGPHEO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D54F200)
#define OIDOMDGPHEO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D54F770)
#define OIDOMDGPHEO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D54F410)
#define OIDOMDGPHEO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D54F590)
#define OIDOMDGPHEO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D54F6D0)
#define OIDOMDGPHEO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D54F630)
#define OIDOMDGPHEO_NIFJPGDJDGE_OFFSET UNITYSDK_OFFSET(0x1D54F970)
#define OIDOMDGPHEO_NNIDKAENKGB_OFFSET UNITYSDK_OFFSET(0x1D54FA00)
#define OIDOMDGPHEO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D54F1C0)
#define OIDOMDGPHEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54F720)

inline static constexpr unsigned int OIDOMDGPHEO_TypeDefinitionIndex = 15321;

class OIDOMDGPHEO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* MLMFILDOMPN; // 0x28
	::Il2CppArray<::BBLADKKALGM*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* KEDPHJJMBJL; // 0x38
	::CFLDLEOMJOH KCEHKENCMFF; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDOMDGPHEO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BBLADKKALGM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BBLADKKALGM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_HEOCKCBIPIM_OFFSET))(this);
	}

	::BBLADKKALGM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BBLADKKALGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::BBLADKKALGM* NIFJPGDJDGE(::System::Int32 JNLKHNMEPEO)
	{
		return ((::BBLADKKALGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_NIFJPGDJDGE_OFFSET))(this, JNLKHNMEPEO);
	}

	::BBLADKKALGM* NNIDKAENKGB(::System::Int32 PJHMAFEPHNM)
	{
		return ((::BBLADKKALGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIDOMDGPHEO_NNIDKAENKGB_OFFSET))(this, PJHMAFEPHNM);
	}
};
