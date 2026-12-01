#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPCNDIHLGPF.h"

class HKKNABPIJCG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BOGFOCABBDM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185FA040)
#define BOGFOCABBDM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185FAB30)
#define BOGFOCABBDM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185FAA90)
#define BOGFOCABBDM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185FA3A0)
#define BOGFOCABBDM_HMKAJFOBPAF_OFFSET UNITYSDK_OFFSET(0x185FA440)
#define BOGFOCABBDM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185FA320)
#define BOGFOCABBDM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185FA000)
#define BOGFOCABBDM__CTOR_OFFSET UNITYSDK_OFFSET(0x185FA3F0)

inline static constexpr unsigned int BOGFOCABBDM_TypeDefinitionIndex = 11962;

class BOGFOCABBDM
{
public:
	::BPCNDIHLGPF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::HKKNABPIJCG*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFOCABBDM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFOCABBDM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BOGFOCABBDM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFOCABBDM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFOCABBDM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HKKNABPIJCG*>* HMKAJFOBPAF(::System::Boolean OJOCEIFGMPB, ::System::Boolean DLFEFEHJGHM, ::System::Boolean BNHCEFAJHNK, ::System::Int32 PPBGPNAGCLD)
	{
		return ((::System::Collections::Generic::List_1<::HKKNABPIJCG*>*(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + BOGFOCABBDM_HMKAJFOBPAF_OFFSET))(this, OJOCEIFGMPB, DLFEFEHJGHM, BNHCEFAJHNK, PPBGPNAGCLD);
	}

	::HKKNABPIJCG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HKKNABPIJCG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOGFOCABBDM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HKKNABPIJCG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HKKNABPIJCG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGFOCABBDM_HEOCKCBIPIM_OFFSET))(this);
	}
};
