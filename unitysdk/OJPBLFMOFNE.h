#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHHJCHBGDHC.h"

class EOFHHILBKGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OJPBLFMOFNE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18094B10)
#define OJPBLFMOFNE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18094EE0)
#define OJPBLFMOFNE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18094E40)
#define OJPBLFMOFNE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18094DA0)
#define OJPBLFMOFNE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18094D20)
#define OJPBLFMOFNE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180950D0)
#define OJPBLFMOFNE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18094AD0)
#define OJPBLFMOFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x18094DF0)

inline static constexpr unsigned int OJPBLFMOFNE_TypeDefinitionIndex = 12842;

class OJPBLFMOFNE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::EOFHHILBKGC*>* LHGKCHCNPEH; // 0x28
	::EHHJCHBGDHC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPBLFMOFNE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EOFHHILBKGC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EOFHHILBKGC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_HEOCKCBIPIM_OFFSET))(this);
	}

	::EOFHHILBKGC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EOFHHILBKGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::EOFHHILBKGC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EOFHHILBKGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJPBLFMOFNE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
