#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALGDHCAOGFJ.h"

class IDPJPPHPBGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GLPIOLBKEFL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158A1500)
#define GLPIOLBKEFL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158A18D0)
#define GLPIOLBKEFL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158A1830)
#define GLPIOLBKEFL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158A1790)
#define GLPIOLBKEFL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158A1710)
#define GLPIOLBKEFL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158A14C0)
#define GLPIOLBKEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x158A17E0)

inline static constexpr unsigned int GLPIOLBKEFL_TypeDefinitionIndex = 15835;

class GLPIOLBKEFL
{
public:
	::Il2CppArray<::IDPJPPHPBGC*>* LHGKCHCNPEH; // 0x20
	::ALGDHCAOGFJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPIOLBKEFL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPIOLBKEFL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GLPIOLBKEFL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPIOLBKEFL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPIOLBKEFL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IDPJPPHPBGC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IDPJPPHPBGC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPIOLBKEFL_HEOCKCBIPIM_OFFSET))(this);
	}

	::IDPJPPHPBGC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IDPJPPHPBGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLPIOLBKEFL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
