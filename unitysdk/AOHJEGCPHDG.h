#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJJFIMEPBIF.h"

class KLNGBGOGLFH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AOHJEGCPHDG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1909BBD0)
#define AOHJEGCPHDG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1909BE60)
#define AOHJEGCPHDG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1909BDE0)
#define AOHJEGCPHDG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1909BF00)
#define AOHJEGCPHDG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1909BB90)
#define AOHJEGCPHDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1909BEB0)

inline static constexpr unsigned int AOHJEGCPHDG_TypeDefinitionIndex = 10251;

class AOHJEGCPHDG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MJJFIMEPBIF KCEHKENCMFF; // 0x30
	::Il2CppArray<::KLNGBGOGLFH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHJEGCPHDG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHJEGCPHDG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AOHJEGCPHDG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHJEGCPHDG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHJEGCPHDG_HLAKNAIHFME_OFFSET))(this);
	}

	::KLNGBGOGLFH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KLNGBGOGLFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AOHJEGCPHDG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
