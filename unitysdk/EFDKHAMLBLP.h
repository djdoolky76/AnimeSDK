#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCDBPDJGCEG.h"

class JPDDFAIGFDN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFDKHAMLBLP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16D0B400)
#define EFDKHAMLBLP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16D0B7D0)
#define EFDKHAMLBLP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16D0B730)
#define EFDKHAMLBLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16D0B690)
#define EFDKHAMLBLP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16D0B610)
#define EFDKHAMLBLP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16D0B3C0)
#define EFDKHAMLBLP__CTOR_OFFSET UNITYSDK_OFFSET(0x16D0B6E0)

inline static constexpr unsigned int EFDKHAMLBLP_TypeDefinitionIndex = 14743;

class EFDKHAMLBLP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JPDDFAIGFDN*>* LHGKCHCNPEH; // 0x28
	::DCDBPDJGCEG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDKHAMLBLP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDKHAMLBLP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFDKHAMLBLP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDKHAMLBLP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDKHAMLBLP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JPDDFAIGFDN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JPDDFAIGFDN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDKHAMLBLP_HEOCKCBIPIM_OFFSET))(this);
	}

	::JPDDFAIGFDN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JPDDFAIGFDN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFDKHAMLBLP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
