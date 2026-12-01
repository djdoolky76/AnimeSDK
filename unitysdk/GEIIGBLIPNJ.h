#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPNHCCOMKIF.h"

class DLMOFOEEENC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GEIIGBLIPNJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1634D2D0)
#define GEIIGBLIPNJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1634D8C0)
#define GEIIGBLIPNJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1634D820)
#define GEIIGBLIPNJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1634D560)
#define GEIIGBLIPNJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1634D4E0)
#define GEIIGBLIPNJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1634D600)
#define GEIIGBLIPNJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1634D290)
#define GEIIGBLIPNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1634D5B0)

inline static constexpr unsigned int GEIIGBLIPNJ_TypeDefinitionIndex = 17069;

class GEIIGBLIPNJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JPNHCCOMKIF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DLMOFOEEENC*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_HLAKNAIHFME_OFFSET))(this);
	}

	::DLMOFOEEENC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DLMOFOEEENC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DLMOFOEEENC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DLMOFOEEENC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::DLMOFOEEENC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DLMOFOEEENC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEIIGBLIPNJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
