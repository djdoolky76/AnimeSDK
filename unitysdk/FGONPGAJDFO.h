#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCPBFAJCLAO.h"

class IACJCBAPANE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FGONPGAJDFO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1935F4D0)
#define FGONPGAJDFO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1935F760)
#define FGONPGAJDFO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1935F6E0)
#define FGONPGAJDFO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1935F490)
#define FGONPGAJDFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1935F7B0)

inline static constexpr unsigned int FGONPGAJDFO_TypeDefinitionIndex = 15420;

class FGONPGAJDFO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::IACJCBAPANE*>* LHGKCHCNPEH; // 0x28
	::MCPBFAJCLAO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGONPGAJDFO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGONPGAJDFO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FGONPGAJDFO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGONPGAJDFO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGONPGAJDFO_HLAKNAIHFME_OFFSET))(this);
	}
};
