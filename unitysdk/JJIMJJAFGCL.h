#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDKBEACFOOE.h"

class FKHJJAKMPGF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJIMJJAFGCL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16380200)
#define JJIMJJAFGCL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16380530)
#define JJIMJJAFGCL_FFGIFAIEDHP_OFFSET UNITYSDK_OFFSET(0x163806F0)
#define JJIMJJAFGCL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16380BF0)
#define JJIMJJAFGCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16380490)
#define JJIMJJAFGCL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16380410)
#define JJIMJJAFGCL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x163801C0)
#define JJIMJJAFGCL__CTOR_OFFSET UNITYSDK_OFFSET(0x163804E0)

inline static constexpr unsigned int JJIMJJAFGCL_TypeDefinitionIndex = 9781;

class JJIMJJAFGCL
{
public:
	::Il2CppArray<::FKHJJAKMPGF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::EDKBEACFOOE KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIMJJAFGCL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_HLAKNAIHFME_OFFSET))(this);
	}

	::FKHJJAKMPGF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FKHJJAKMPGF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::FKHJJAKMPGF*>* FFGIFAIEDHP(::System::Int32 CIPFPOONHEM)
	{
		return ((::System::Collections::Generic::List_1<::FKHJJAKMPGF*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_FFGIFAIEDHP_OFFSET))(this, CIPFPOONHEM);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FKHJJAKMPGF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FKHJJAKMPGF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIMJJAFGCL_HEOCKCBIPIM_OFFSET))(this);
	}
};
