#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFGAIPAFBPC.h"

class JJPAPOOJIBJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LOMJDLHDKLP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D23AE60)
#define LOMJDLHDKLP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D23B230)
#define LOMJDLHDKLP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D23B190)
#define LOMJDLHDKLP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D23B0F0)
#define LOMJDLHDKLP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D23B070)
#define LOMJDLHDKLP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D23AE20)
#define LOMJDLHDKLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D23B140)

inline static constexpr unsigned int LOMJDLHDKLP_TypeDefinitionIndex = 15562;

class LOMJDLHDKLP
{
public:
	::Il2CppArray<::JJPAPOOJIBJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KFGAIPAFBPC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMJDLHDKLP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMJDLHDKLP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LOMJDLHDKLP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMJDLHDKLP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMJDLHDKLP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JJPAPOOJIBJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JJPAPOOJIBJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOMJDLHDKLP_HEOCKCBIPIM_OFFSET))(this);
	}

	::JJPAPOOJIBJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JJPAPOOJIBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LOMJDLHDKLP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
