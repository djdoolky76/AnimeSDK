#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLKBMHLIBKI.h"

class DHCHNAOGAOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LINCLGDLHDL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB76B90)
#define LINCLGDLHDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB76E20)
#define LINCLGDLHDL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB76DA0)
#define LINCLGDLHDL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1BB76EC0)
#define LINCLGDLHDL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB76B50)
#define LINCLGDLHDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB76E70)

inline static constexpr unsigned int LINCLGDLHDL_TypeDefinitionIndex = 13917;

class LINCLGDLHDL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::DHCHNAOGAOF*>* LHGKCHCNPEH; // 0x30
	::NLKBMHLIBKI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCLGDLHDL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCLGDLHDL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LINCLGDLHDL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCLGDLHDL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCLGDLHDL_HLAKNAIHFME_OFFSET))(this);
	}

	::DHCHNAOGAOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DHCHNAOGAOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LINCLGDLHDL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
