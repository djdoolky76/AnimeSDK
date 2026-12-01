#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDMPLMAMGOD.h"

class MAANKGGPHPA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PEMJFDPFELA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7C5550)
#define PEMJFDPFELA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7C5780)
#define PEMJFDPFELA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7C5B20)
#define PEMJFDPFELA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7C5710)
#define PEMJFDPFELA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7C5700)
#define PEMJFDPFELA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7C5940)
#define PEMJFDPFELA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7C5510)
#define PEMJFDPFELA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C5760)

inline static constexpr unsigned int PEMJFDPFELA_TypeDefinitionIndex = 11656;

class PEMJFDPFELA
{
public:
	::DDMPLMAMGOD KCEHKENCMFF; // 0x20
	::Il2CppArray<::MAANKGGPHPA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMJFDPFELA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMJFDPFELA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PEMJFDPFELA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMJFDPFELA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMJFDPFELA_HLAKNAIHFME_OFFSET))(this);
	}

	::MAANKGGPHPA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MAANKGGPHPA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEMJFDPFELA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MAANKGGPHPA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MAANKGGPHPA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEMJFDPFELA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MAANKGGPHPA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MAANKGGPHPA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEMJFDPFELA_HEOCKCBIPIM_OFFSET))(this);
	}
};
