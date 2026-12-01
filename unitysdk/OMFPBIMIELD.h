#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBGMAJIHEHI.h"

class NHCBJLFDBEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OMFPBIMIELD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D80B3D0)
#define OMFPBIMIELD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D80B660)
#define OMFPBIMIELD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D80B5E0)
#define OMFPBIMIELD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D80B390)
#define OMFPBIMIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D80B6B0)

inline static constexpr unsigned int OMFPBIMIELD_TypeDefinitionIndex = 14521;

class OMFPBIMIELD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::JBGMAJIHEHI KCEHKENCMFF; // 0x28
	::Il2CppArray<::NHCBJLFDBEN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFPBIMIELD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFPBIMIELD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OMFPBIMIELD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFPBIMIELD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFPBIMIELD_HLAKNAIHFME_OFFSET))(this);
	}
};
