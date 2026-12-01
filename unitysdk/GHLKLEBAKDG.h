#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CABDPNJDFLG.h"

class DHDPCOGDPNP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GHLKLEBAKDG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FACC80)
#define GHLKLEBAKDG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17FAD050)
#define GHLKLEBAKDG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17FACFB0)
#define GHLKLEBAKDG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FACF10)
#define GHLKLEBAKDG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FACE90)
#define GHLKLEBAKDG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FACC40)
#define GHLKLEBAKDG__CTOR_OFFSET UNITYSDK_OFFSET(0x17FACF60)

inline static constexpr unsigned int GHLKLEBAKDG_TypeDefinitionIndex = 9284;

class GHLKLEBAKDG
{
public:
	::Il2CppArray<::DHDPCOGDPNP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CABDPNJDFLG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHLKLEBAKDG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHLKLEBAKDG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GHLKLEBAKDG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHLKLEBAKDG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHLKLEBAKDG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DHDPCOGDPNP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DHDPCOGDPNP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHLKLEBAKDG_HEOCKCBIPIM_OFFSET))(this);
	}

	::DHDPCOGDPNP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DHDPCOGDPNP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHLKLEBAKDG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
