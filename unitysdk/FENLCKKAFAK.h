#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEIMNJFKGPK.h"

class JEECOMEALLJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FENLCKKAFAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17FA3190)
#define FENLCKKAFAK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17FA3560)
#define FENLCKKAFAK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17FA34C0)
#define FENLCKKAFAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17FA3420)
#define FENLCKKAFAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17FA33A0)
#define FENLCKKAFAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17FA3720)
#define FENLCKKAFAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17FA3150)
#define FENLCKKAFAK__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA3470)

inline static constexpr unsigned int FENLCKKAFAK_TypeDefinitionIndex = 9199;

class FENLCKKAFAK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::JEECOMEALLJ*>* LHGKCHCNPEH; // 0x28
	::PEIMNJFKGPK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENLCKKAFAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FENLCKKAFAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FENLCKKAFAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENLCKKAFAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FENLCKKAFAK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JEECOMEALLJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JEECOMEALLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FENLCKKAFAK_HEOCKCBIPIM_OFFSET))(this);
	}

	::JEECOMEALLJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JEECOMEALLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FENLCKKAFAK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JEECOMEALLJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JEECOMEALLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FENLCKKAFAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
