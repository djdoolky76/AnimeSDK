#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LECGPAKGHOD.h"

class PMDPGONHJJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MKAFBDOCPLJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A8460)
#define MKAFBDOCPLJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7A8690)
#define MKAFBDOCPLJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7A8850)
#define MKAFBDOCPLJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A8620)
#define MKAFBDOCPLJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A8610)
#define MKAFBDOCPLJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A8420)
#define MKAFBDOCPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A8670)

inline static constexpr unsigned int MKAFBDOCPLJ_TypeDefinitionIndex = 16699;

class MKAFBDOCPLJ
{
public:
	::LECGPAKGHOD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::PMDPGONHJJG*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ_HLAKNAIHFME_OFFSET))(this);
	}

	::PMDPGONHJJG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PMDPGONHJJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PMDPGONHJJG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PMDPGONHJJG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKAFBDOCPLJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
