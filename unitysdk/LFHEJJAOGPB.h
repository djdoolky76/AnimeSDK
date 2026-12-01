#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHBAGDBBPKB.h"

class IIAKKLLODPO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LFHEJJAOGPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17457CF0)
#define LFHEJJAOGPB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174581A0)
#define LFHEJJAOGPB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17458100)
#define LFHEJJAOGPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17457EB0)
#define LFHEJJAOGPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17457EA0)
#define LFHEJJAOGPB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17457F20)
#define LFHEJJAOGPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17457CB0)
#define LFHEJJAOGPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17457F00)

inline static constexpr unsigned int LFHEJJAOGPB_TypeDefinitionIndex = 9547;

class LFHEJJAOGPB
{
public:
	::Il2CppArray<::IIAKKLLODPO*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KHBAGDBBPKB KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHEJJAOGPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_HLAKNAIHFME_OFFSET))(this);
	}

	::IIAKKLLODPO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IIAKKLLODPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IIAKKLLODPO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IIAKKLLODPO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_HEOCKCBIPIM_OFFSET))(this);
	}

	::IIAKKLLODPO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IIAKKLLODPO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFHEJJAOGPB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
