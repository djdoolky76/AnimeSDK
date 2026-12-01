#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJNIAPIGBGI.h"

class OGCIJEFNNDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JHGGGLENNOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14563BD0)
#define JHGGGLENNOD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14563FA0)
#define JHGGGLENNOD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14563F00)
#define JHGGGLENNOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14563E60)
#define JHGGGLENNOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14563DE0)
#define JHGGGLENNOD_MENKJBIGOPB_OFFSET UNITYSDK_OFFSET(0x14564160)
#define JHGGGLENNOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14563B90)
#define JHGGGLENNOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14563EB0)

inline static constexpr unsigned int JHGGGLENNOD_TypeDefinitionIndex = 14835;

class JHGGGLENNOD
{
public:
	::PJNIAPIGBGI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OGCIJEFNNDI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGGGLENNOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGGGLENNOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHGGGLENNOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGGGLENNOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGGGLENNOD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OGCIJEFNNDI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OGCIJEFNNDI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGGGLENNOD_HEOCKCBIPIM_OFFSET))(this);
	}

	::OGCIJEFNNDI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OGCIJEFNNDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHGGGLENNOD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::OGCIJEFNNDI*>* MENKJBIGOPB(::System::Int32 JCACBMCIHFB)
	{
		return ((::System::Collections::Generic::List_1<::OGCIJEFNNDI*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHGGGLENNOD_MENKJBIGOPB_OFFSET))(this, JCACBMCIHFB);
	}
};
