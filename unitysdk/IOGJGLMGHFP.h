#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEKLAJHFNLD.h"

class GMOJMEINIHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOGJGLMGHFP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C3AFB0)
#define IOGJGLMGHFP_CKJJLHILEEO_OFFSET UNITYSDK_OFFSET(0x16C3B2E0)
#define IOGJGLMGHFP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C3B7C0)
#define IOGJGLMGHFP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C3B720)
#define IOGJGLMGHFP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C3B240)
#define IOGJGLMGHFP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C3B1C0)
#define IOGJGLMGHFP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C3AF70)
#define IOGJGLMGHFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16C3B290)

inline static constexpr unsigned int IOGJGLMGHFP_TypeDefinitionIndex = 11779;

class IOGJGLMGHFP
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::GMOJMEINIHK*>* LHGKCHCNPEH; // 0x30
	::HEKLAJHFNLD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGJGLMGHFP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GMOJMEINIHK*>* CKJJLHILEEO(::System::Int32 HEADDHBBJAL, ::System::Collections::Generic::List_1<::GMOJMEINIHK*>* EFLDMFCPIEJ)
	{
		return ((::System::Collections::Generic::List_1<::GMOJMEINIHK*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::GMOJMEINIHK*>*))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_CKJJLHILEEO_OFFSET))(this, HEADDHBBJAL, EFLDMFCPIEJ);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GMOJMEINIHK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GMOJMEINIHK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_HEOCKCBIPIM_OFFSET))(this);
	}

	::GMOJMEINIHK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GMOJMEINIHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IOGJGLMGHFP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
