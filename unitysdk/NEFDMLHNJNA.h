#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIKOJIAOJFD.h"

class LAGGJDCGBLE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEFDMLHNJNA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D24E6B0)
#define NEFDMLHNJNA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D24E940)
#define NEFDMLHNJNA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D24E8C0)
#define NEFDMLHNJNA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D24E670)
#define NEFDMLHNJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D24E620)

inline static constexpr unsigned int NEFDMLHNJNA_TypeDefinitionIndex = 12215;

class NEFDMLHNJNA
{
public:
	::Il2CppArray<::LAGGJDCGBLE*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AIKOJIAOJFD KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFDMLHNJNA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFDMLHNJNA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEFDMLHNJNA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFDMLHNJNA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFDMLHNJNA_HLAKNAIHFME_OFFSET))(this);
	}
};
