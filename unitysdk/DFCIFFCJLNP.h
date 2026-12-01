#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGEKDPFAGCA.h"

class OBIIPPJELND;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DFCIFFCJLNP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190320E0)
#define DFCIFFCJLNP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190325E0)
#define DFCIFFCJLNP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190327A0)
#define DFCIFFCJLNP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19032370)
#define DFCIFFCJLNP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190322F0)
#define DFCIFFCJLNP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190323C0)
#define DFCIFFCJLNP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190320A0)
#define DFCIFFCJLNP__CTOR_OFFSET UNITYSDK_OFFSET(0x19032050)

inline static constexpr unsigned int DFCIFFCJLNP_TypeDefinitionIndex = 16408;

class DFCIFFCJLNP
{
public:
	::Il2CppArray<::OBIIPPJELND*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::IGEKDPFAGCA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFCJLNP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_HLAKNAIHFME_OFFSET))(this);
	}

	::OBIIPPJELND* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBIIPPJELND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::OBIIPPJELND* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBIIPPJELND*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBIIPPJELND*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBIIPPJELND*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCIFFCJLNP_HEOCKCBIPIM_OFFSET))(this);
	}
};
