#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAOJMAPIMGP.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/Share/EAvatarSkillType.h"

class DLLKNAPMMIH;
class FLOKNHOKJBD;
class GICKBBICAFA;
class HDEAMIGCFOC;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DGEOFKLFJIH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6B1230)
#define DGEOFKLFJIH_AICBCLAGJFC_OFFSET UNITYSDK_OFFSET(0x1A6B2430)
#define DGEOFKLFJIH_APEKHBIKOMA_OFFSET UNITYSDK_OFFSET(0x1A6B2180)
#define DGEOFKLFJIH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6B1FC0)
#define DGEOFKLFJIH_GNPPICBLFMN_OFFSET UNITYSDK_OFFSET(0x1A6B2950)
#define DGEOFKLFJIH_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1A6B16D0)
#define DGEOFKLFJIH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6B2390)
#define DGEOFKLFJIH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6B1EC0)
#define DGEOFKLFJIH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6B1440)
#define DGEOFKLFJIH_HPPNLMFJILC_OFFSET UNITYSDK_OFFSET(0x1A6B27E0)
#define DGEOFKLFJIH_NJHCEPPDLKK_OFFSET UNITYSDK_OFFSET(0x1A6B2680)
#define DGEOFKLFJIH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6B11F0)
#define DGEOFKLFJIH_OODKCKHPFMH_OFFSET UNITYSDK_OFFSET(0x1A6B16E0)
#define DGEOFKLFJIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6B1F10)

inline static constexpr unsigned int DGEOFKLFJIH_TypeDefinitionIndex = 9552;

class DGEOFKLFJIH
{
public:
	::IAOJMAPIMGP KCEHKENCMFF; // 0x20
	::Il2CppArray<::HDEAMIGCFOC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GICKBBICAFA*>* FJOKDIDAMEB; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOFKLFJIH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_HLAKNAIHFME_OFFSET))(this);
	}

	::HDEAMIGCFOC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HDEAMIGCFOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HDEAMIGCFOC* APEKHBIKOMA(::System::Int32 DCDDBLPDKPD, ::Share::EAvatarSkillType GKPCABOPPAC, ::System::Byte IHHOIGKMJOD, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::HDEAMIGCFOC*(*)(::PVOID, ::System::Int32, ::Share::EAvatarSkillType, ::System::Byte, ::System::Int32))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_APEKHBIKOMA_OFFSET))(this, DCDDBLPDKPD, GKPCABOPPAC, IHHOIGKMJOD, BMNFIJPAAEN);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HDEAMIGCFOC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HDEAMIGCFOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Byte AICBCLAGJFC(::System::Int32 DCDDBLPDKPD, ::Share::EAvatarSkillType GKPCABOPPAC, ::System::Int32 ALIABJJOGBG, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::System::Byte(*)(::PVOID, ::System::Int32, ::Share::EAvatarSkillType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_AICBCLAGJFC_OFFSET))(this, DCDDBLPDKPD, GKPCABOPPAC, ALIABJJOGBG, BMNFIJPAAEN);
	}

	::FLOKNHOKJBD* NJHCEPPDLKK(::System::Int32 DCDDBLPDKPD, ::Share::EAvatarSkillType GKPCABOPPAC, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::FLOKNHOKJBD*(*)(::PVOID, ::System::Int32, ::Share::EAvatarSkillType, ::System::Int32))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_NJHCEPPDLKK_OFFSET))(this, DCDDBLPDKPD, GKPCABOPPAC, BMNFIJPAAEN);
	}

	::System::Byte HPPNLMFJILC(::System::Int32 DCDDBLPDKPD, ::Share::EAvatarSkillType GKPCABOPPAC, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::System::Byte(*)(::PVOID, ::System::Int32, ::Share::EAvatarSkillType, ::System::Int32))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_HPPNLMFJILC_OFFSET))(this, DCDDBLPDKPD, GKPCABOPPAC, BMNFIJPAAEN);
	}

	::System::Void OODKCKHPFMH(::System::Func_2<::DLLKNAPMMIH*, ::System::Boolean>* OLCBABLMOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_2<::DLLKNAPMMIH*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_OODKCKHPFMH_OFFSET))(this, OLCBABLMOKO);
	}

	::System::Collections::Generic::List_1<::HDEAMIGCFOC*>* GNPPICBLFMN(::System::Int32 DCDDBLPDKPD, ::System::Int32 BMNFIJPAAEN)
	{
		return ((::System::Collections::Generic::List_1<::HDEAMIGCFOC*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DGEOFKLFJIH_GNPPICBLFMN_OFFSET))(this, DCDDBLPDKPD, BMNFIJPAAEN);
	}
};
