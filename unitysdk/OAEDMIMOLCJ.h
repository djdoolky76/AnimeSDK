#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBGFBGBPBPF.h"

class PCACDBPHGPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OAEDMIMOLCJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0C8930)
#define OAEDMIMOLCJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E0C8C60)
#define OAEDMIMOLCJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E0C9040)
#define OAEDMIMOLCJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0C8BC0)
#define OAEDMIMOLCJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0C8B40)
#define OAEDMIMOLCJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0C8E20)
#define OAEDMIMOLCJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0C88F0)
#define OAEDMIMOLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C8C10)

inline static constexpr unsigned int OAEDMIMOLCJ_TypeDefinitionIndex = 17999;

class OAEDMIMOLCJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::MBGFBGBPBPF KCEHKENCMFF; // 0x30
	::Il2CppArray<::PCACDBPHGPJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_HLAKNAIHFME_OFFSET))(this);
	}

	::PCACDBPHGPJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PCACDBPHGPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PCACDBPHGPJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PCACDBPHGPJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PCACDBPHGPJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PCACDBPHGPJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OAEDMIMOLCJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
