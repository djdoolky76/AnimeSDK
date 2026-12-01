#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPIAOOKFDFN.h"

class GLLKIKAJJBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GLPEOMLNDAP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174265E0)
#define GLPEOMLNDAP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17426810)
#define GLPEOMLNDAP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174269D0)
#define GLPEOMLNDAP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174267A0)
#define GLPEOMLNDAP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17426790)
#define GLPEOMLNDAP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17426A70)
#define GLPEOMLNDAP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174265A0)
#define GLPEOMLNDAP__CTOR_OFFSET UNITYSDK_OFFSET(0x174267F0)

inline static constexpr unsigned int GLPEOMLNDAP_TypeDefinitionIndex = 16648;

class GLPEOMLNDAP
{
public:
	::OPIAOOKFDFN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GLLKIKAJJBG*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPEOMLNDAP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_HLAKNAIHFME_OFFSET))(this);
	}

	::GLLKIKAJJBG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GLLKIKAJJBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GLLKIKAJJBG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GLLKIKAJJBG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_HEOCKCBIPIM_OFFSET))(this);
	}

	::GLLKIKAJJBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GLLKIKAJJBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLPEOMLNDAP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
