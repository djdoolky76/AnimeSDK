#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMPAMPDDBAD.h"

class BCEAPJDGKEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MOBMDCDBGHD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14981A90)
#define MOBMDCDBGHD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14981FE0)
#define MOBMDCDBGHD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149821A0)
#define MOBMDCDBGHD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14981D20)
#define MOBMDCDBGHD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14981CA0)
#define MOBMDCDBGHD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14981DC0)
#define MOBMDCDBGHD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14981A50)
#define MOBMDCDBGHD__CTOR_OFFSET UNITYSDK_OFFSET(0x14981D70)

inline static constexpr unsigned int MOBMDCDBGHD_TypeDefinitionIndex = 14964;

class MOBMDCDBGHD
{
public:
	::Il2CppArray<::BCEAPJDGKEM*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::IMPAMPDDBAD KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBMDCDBGHD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_HLAKNAIHFME_OFFSET))(this);
	}

	::BCEAPJDGKEM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BCEAPJDGKEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::BCEAPJDGKEM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BCEAPJDGKEM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCEAPJDGKEM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCEAPJDGKEM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOBMDCDBGHD_HEOCKCBIPIM_OFFSET))(this);
	}
};
