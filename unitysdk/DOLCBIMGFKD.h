#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNHJLPEKAIA.h"

class EHOACANGBGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DOLCBIMGFKD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B37EC0)
#define DOLCBIMGFKD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B38150)
#define DOLCBIMGFKD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B380D0)
#define DOLCBIMGFKD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B37E80)
#define DOLCBIMGFKD__CTOR_OFFSET UNITYSDK_OFFSET(0x16B381A0)

inline static constexpr unsigned int DOLCBIMGFKD_TypeDefinitionIndex = 16349;

class DOLCBIMGFKD
{
public:
	::Il2CppArray<::EHOACANGBGB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GNHJLPEKAIA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLCBIMGFKD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLCBIMGFKD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DOLCBIMGFKD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLCBIMGFKD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLCBIMGFKD_HLAKNAIHFME_OFFSET))(this);
	}
};
