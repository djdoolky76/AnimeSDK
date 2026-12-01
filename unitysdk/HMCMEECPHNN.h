#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIFLMMBOIDM.h"

class JPAHOFLNEEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HMCMEECPHNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18233580)
#define HMCMEECPHNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18233810)
#define HMCMEECPHNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18233790)
#define HMCMEECPHNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x182338B0)
#define HMCMEECPHNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18233540)
#define HMCMEECPHNN__CTOR_OFFSET UNITYSDK_OFFSET(0x18233860)

inline static constexpr unsigned int HMCMEECPHNN_TypeDefinitionIndex = 11416;

class HMCMEECPHNN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::LIFLMMBOIDM KCEHKENCMFF; // 0x28
	::Il2CppArray<::JPAHOFLNEEL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCMEECPHNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCMEECPHNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HMCMEECPHNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCMEECPHNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCMEECPHNN_HLAKNAIHFME_OFFSET))(this);
	}

	::JPAHOFLNEEL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JPAHOFLNEEL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMCMEECPHNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
