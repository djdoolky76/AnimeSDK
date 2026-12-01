#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCFOHPHMPEB.h"

class EAFPCICKDJO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DDECGILJNHA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F8B540)
#define DDECGILJNHA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F8B870)
#define DDECGILJNHA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F8BA30)
#define DDECGILJNHA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F8B7D0)
#define DDECGILJNHA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F8B750)
#define DDECGILJNHA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F8B500)
#define DDECGILJNHA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F8B820)

inline static constexpr unsigned int DDECGILJNHA_TypeDefinitionIndex = 14728;

class DDECGILJNHA
{
public:
	::Il2CppArray<::EAFPCICKDJO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::LCFOHPHMPEB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDECGILJNHA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDECGILJNHA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDECGILJNHA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDECGILJNHA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDECGILJNHA_HLAKNAIHFME_OFFSET))(this);
	}

	::EAFPCICKDJO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EAFPCICKDJO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDECGILJNHA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EAFPCICKDJO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EAFPCICKDJO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDECGILJNHA_HEOCKCBIPIM_OFFSET))(this);
	}
};
