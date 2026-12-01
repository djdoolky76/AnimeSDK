#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIMEHNMOIGO.h"

class CEMNCFOFJKD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFGLGNNAFOC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7C5C00)
#define PFGLGNNAFOC_DELFONINMHL_OFFSET UNITYSDK_OFFSET(0x1E7C6000)
#define PFGLGNNAFOC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7C6400)
#define PFGLGNNAFOC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7C6360)
#define PFGLGNNAFOC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7C5EA0)
#define PFGLGNNAFOC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7C5E10)
#define PFGLGNNAFOC_JPDAOIKMDJL_OFFSET UNITYSDK_OFFSET(0x1E7C5F40)
#define PFGLGNNAFOC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7C5BC0)
#define PFGLGNNAFOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C5EF0)

inline static constexpr unsigned int PFGLGNNAFOC_TypeDefinitionIndex = 15069;

class PFGLGNNAFOC
{
public:
	::JIMEHNMOIGO KCEHKENCMFF; // 0x20
	::Il2CppArray<::CEMNCFOFJKD*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::CEMNCFOFJKD*>* GJKLKBOBAAO; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGLGNNAFOC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_HLAKNAIHFME_OFFSET))(this);
	}

	::CEMNCFOFJKD* JPDAOIKMDJL(::System::Int32 JIHDGCFLHGI)
	{
		return ((::CEMNCFOFJKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_JPDAOIKMDJL_OFFSET))(this, JIHDGCFLHGI);
	}

	::System::Void DELFONINMHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_DELFONINMHL_OFFSET))(this);
	}

	::CEMNCFOFJKD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CEMNCFOFJKD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CEMNCFOFJKD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CEMNCFOFJKD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGLGNNAFOC_HEOCKCBIPIM_OFFSET))(this);
	}
};
