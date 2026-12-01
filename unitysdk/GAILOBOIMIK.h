#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJOPEEDLOML.h"

class OBNGNDMMKLD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GAILOBOIMIK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19049220)
#define GAILOBOIMIK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19049500)
#define GAILOBOIMIK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190498E0)
#define GAILOBOIMIK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190494B0)
#define GAILOBOIMIK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19049430)
#define GAILOBOIMIK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190496C0)
#define GAILOBOIMIK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190491E0)
#define GAILOBOIMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x19049190)

inline static constexpr unsigned int GAILOBOIMIK_TypeDefinitionIndex = 17839;

class GAILOBOIMIK
{
public:
	::Il2CppArray<::OBNGNDMMKLD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::AJOPEEDLOML KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAILOBOIMIK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAILOBOIMIK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GAILOBOIMIK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAILOBOIMIK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAILOBOIMIK_HLAKNAIHFME_OFFSET))(this);
	}

	::OBNGNDMMKLD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OBNGNDMMKLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAILOBOIMIK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OBNGNDMMKLD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OBNGNDMMKLD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAILOBOIMIK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OBNGNDMMKLD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OBNGNDMMKLD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAILOBOIMIK_HEOCKCBIPIM_OFFSET))(this);
	}
};
