#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKBNEPKEBMC.h"

class BGNDDJHNNGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EFIGKECMGMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1529E8D0)
#define EFIGKECMGMA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1529EDD0)
#define EFIGKECMGMA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1529EF90)
#define EFIGKECMGMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1529EB60)
#define EFIGKECMGMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1529EAE0)
#define EFIGKECMGMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1529EBB0)
#define EFIGKECMGMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1529E890)
#define EFIGKECMGMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1529E840)

inline static constexpr unsigned int EFIGKECMGMA_TypeDefinitionIndex = 17969;

class EFIGKECMGMA
{
public:
	::DKBNEPKEBMC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::BGNDDJHNNGM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKECMGMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKECMGMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EFIGKECMGMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKECMGMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKECMGMA_HLAKNAIHFME_OFFSET))(this);
	}

	::BGNDDJHNNGM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BGNDDJHNNGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFIGKECMGMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::BGNDDJHNNGM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BGNDDJHNNGM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFIGKECMGMA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BGNDDJHNNGM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BGNDDJHNNGM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFIGKECMGMA_HEOCKCBIPIM_OFFSET))(this);
	}
};
