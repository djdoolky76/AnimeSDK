#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFOCEAGDFMC.h"

class MKPMEAMKELJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFGJLJLFPDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x180A3720)
#define PFGJLJLFPDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x180A3A50)
#define PFGJLJLFPDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x180A3E30)
#define PFGJLJLFPDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180A39B0)
#define PFGJLJLFPDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x180A3930)
#define PFGJLJLFPDN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180A3C10)
#define PFGJLJLFPDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x180A36E0)
#define PFGJLJLFPDN__CTOR_OFFSET UNITYSDK_OFFSET(0x180A3A00)

inline static constexpr unsigned int PFGJLJLFPDN_TypeDefinitionIndex = 12484;

class PFGJLJLFPDN
{
public:
	::Il2CppArray<::MKPMEAMKELJ*>* LHGKCHCNPEH; // 0x20
	::FFOCEAGDFMC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJLJLFPDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_HLAKNAIHFME_OFFSET))(this);
	}

	::MKPMEAMKELJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKPMEAMKELJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MKPMEAMKELJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKPMEAMKELJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MKPMEAMKELJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MKPMEAMKELJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGJLJLFPDN_HEOCKCBIPIM_OFFSET))(this);
	}
};
