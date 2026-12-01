#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGCOIHOLJCN.h"

class LKAHDKCBDGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define APKAPKPDFND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1795B3E0)
#define APKAPKPDFND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1795B710)
#define APKAPKPDFND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1795B8D0)
#define APKAPKPDFND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1795B670)
#define APKAPKPDFND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1795B5F0)
#define APKAPKPDFND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1795B3A0)
#define APKAPKPDFND__CTOR_OFFSET UNITYSDK_OFFSET(0x1795B6C0)

inline static constexpr unsigned int APKAPKPDFND_TypeDefinitionIndex = 16622;

class APKAPKPDFND
{
public:
	::Il2CppArray<::LKAHDKCBDGC*>* LHGKCHCNPEH; // 0x20
	::OGCOIHOLJCN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKAPKPDFND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKAPKPDFND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + APKAPKPDFND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKAPKPDFND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APKAPKPDFND_HLAKNAIHFME_OFFSET))(this);
	}

	::LKAHDKCBDGC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LKAHDKCBDGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APKAPKPDFND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LKAHDKCBDGC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LKAHDKCBDGC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APKAPKPDFND_HEOCKCBIPIM_OFFSET))(this);
	}
};
