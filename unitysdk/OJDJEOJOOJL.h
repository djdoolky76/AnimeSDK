#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPHLLLMLHE.h"

class GLLMMMOKHEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OJDJEOJOOJL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7BB440)
#define OJDJEOJOOJL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7BB6D0)
#define OJDJEOJOOJL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7BB650)
#define OJDJEOJOOJL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7BB770)
#define OJDJEOJOOJL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7BB400)
#define OJDJEOJOOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BB720)

inline static constexpr unsigned int OJDJEOJOOJL_TypeDefinitionIndex = 13347;

class OJDJEOJOOJL
{
public:
	::FIPHLLLMLHE KCEHKENCMFF; // 0x20
	::Il2CppArray<::GLLMMMOKHEE*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJEOJOOJL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJEOJOOJL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OJDJEOJOOJL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJEOJOOJL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDJEOJOOJL_HLAKNAIHFME_OFFSET))(this);
	}

	::GLLMMMOKHEE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GLLMMMOKHEE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJDJEOJOOJL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
