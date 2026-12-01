#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCGFPIHAPCF.h"

class GDDBMNFKAAI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NNKAJOHDPGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E78BF40)
#define NNKAJOHDPGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E78C170)
#define NNKAJOHDPGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E78C0F0)
#define NNKAJOHDPGH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E78C290)
#define NNKAJOHDPGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E78BF00)
#define NNKAJOHDPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78C1C0)

inline static constexpr unsigned int NNKAJOHDPGH_TypeDefinitionIndex = 14297;

class NNKAJOHDPGH
{
public:
	::System::Collections::Generic::HashSet_1<::System::String*>* LIBIBMJKNIP; // 0x20
	::LCGFPIHAPCF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::GDDBMNFKAAI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKAJOHDPGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKAJOHDPGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNKAJOHDPGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKAJOHDPGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNKAJOHDPGH_HLAKNAIHFME_OFFSET))(this);
	}

	::GDDBMNFKAAI* IDKBAMGJFAL(::System::String* ICHPMAKFIKA)
	{
		return ((::GDDBMNFKAAI*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNKAJOHDPGH_IDKBAMGJFAL_OFFSET))(this, ICHPMAKFIKA);
	}
};
