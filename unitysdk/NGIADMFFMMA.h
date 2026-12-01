#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMIEONLHHKN.h"

class ENLEFOPHLHG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NGIADMFFMMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDA85B0)
#define NGIADMFFMMA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EDA88E0)
#define NGIADMFFMMA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EDA8CC0)
#define NGIADMFFMMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDA8840)
#define NGIADMFFMMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDA87C0)
#define NGIADMFFMMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDA8AA0)
#define NGIADMFFMMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x177367D0)
#define NGIADMFFMMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDA8890)

inline static constexpr unsigned int NGIADMFFMMA_TypeDefinitionIndex = 18075;

class NGIADMFFMMA
{
public:
	::IMIEONLHHKN KCEHKENCMFF; // 0x20
	::Il2CppArray<::ENLEFOPHLHG*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIADMFFMMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIADMFFMMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NGIADMFFMMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIADMFFMMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIADMFFMMA_HLAKNAIHFME_OFFSET))(this);
	}

	::ENLEFOPHLHG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENLEFOPHLHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGIADMFFMMA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ENLEFOPHLHG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ENLEFOPHLHG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGIADMFFMMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENLEFOPHLHG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENLEFOPHLHG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGIADMFFMMA_HEOCKCBIPIM_OFFSET))(this);
	}
};
