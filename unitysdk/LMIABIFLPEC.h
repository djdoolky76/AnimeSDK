#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GICOOJJDOKH.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/Share/EAvatarSkillType.h"

class DLLKNAPMMIH;
class NJEEKEILJIG;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LMIABIFLPEC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB5BCC0)
#define LMIABIFLPEC_APEKHBIKOMA_OFFSET UNITYSDK_OFFSET(0x1AB5DA10)
#define LMIABIFLPEC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB5D850)
#define LMIABIFLPEC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1AB5BFC0)
#define LMIABIFLPEC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB5D7B0)
#define LMIABIFLPEC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB5D6B0)
#define LMIABIFLPEC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB5BED0)
#define LMIABIFLPEC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB5BC80)
#define LMIABIFLPEC_OODKCKHPFMH_OFFSET UNITYSDK_OFFSET(0x1AB5BFD0)
#define LMIABIFLPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB5D700)

inline static constexpr unsigned int LMIABIFLPEC_TypeDefinitionIndex = 15326;

class LMIABIFLPEC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* FJOKDIDAMEB; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::NJEEKEILJIG*>* LHGKCHCNPEH; // 0x38
	::GICOOJJDOKH KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LMIABIFLPEC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LMIABIFLPEC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NJEEKEILJIG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NJEEKEILJIG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIABIFLPEC_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void OODKCKHPFMH(::System::Func_2<::DLLKNAPMMIH*, ::System::Boolean>* OLCBABLMOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::DLLKNAPMMIH*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LMIABIFLPEC_OODKCKHPFMH_OFFSET))(this, OLCBABLMOKO);
	}

	::NJEEKEILJIG* APEKHBIKOMA(::System::Int32 DCDDBLPDKPD, ::Share::EAvatarSkillType GKPCABOPPAC, ::System::Byte IHHOIGKMJOD, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::NJEEKEILJIG*(*)(::PVOID, ::System::Int32, ::Share::EAvatarSkillType, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + LMIABIFLPEC_APEKHBIKOMA_OFFSET))(this, DCDDBLPDKPD, GKPCABOPPAC, IHHOIGKMJOD, BMNFIJPAAEN);
	}

	::NJEEKEILJIG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NJEEKEILJIG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LMIABIFLPEC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
