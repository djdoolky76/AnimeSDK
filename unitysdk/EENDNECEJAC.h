#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INKPOFOFOGB.h"

class LICOCNMBAIO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EENDNECEJAC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19353B70)
#define EENDNECEJAC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19353E60)
#define EENDNECEJAC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19354610)
#define EENDNECEJAC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19353E10)
#define EENDNECEJAC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19353D80)
#define EENDNECEJAC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19354020)
#define EENDNECEJAC_KOHFKILNIPL_OFFSET UNITYSDK_OFFSET(0x19354240)
#define EENDNECEJAC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19353B30)
#define EENDNECEJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x19353AE0)

inline static constexpr unsigned int EENDNECEJAC_TypeDefinitionIndex = 14847;

class EENDNECEJAC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::LICOCNMBAIO*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::INKPOFOFOGB KCEHKENCMFF; // 0x38
	::LICOCNMBAIO* HHFALKHBMKK; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENDNECEJAC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENDNECEJAC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EENDNECEJAC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENDNECEJAC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EENDNECEJAC_HLAKNAIHFME_OFFSET))(this);
	}

	::LICOCNMBAIO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LICOCNMBAIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EENDNECEJAC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LICOCNMBAIO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LICOCNMBAIO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EENDNECEJAC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LICOCNMBAIO* KOHFKILNIPL()
	{
		return ((::LICOCNMBAIO*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENDNECEJAC_KOHFKILNIPL_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LICOCNMBAIO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LICOCNMBAIO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EENDNECEJAC_HEOCKCBIPIM_OFFSET))(this);
	}
};
