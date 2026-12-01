#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCPCDMKODHB_IPKDIFEALDL.h"
#include "unitysdk/System/Object.h"

class HCPCDMKODHB;
class KKFNMICDABM;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBEHJJNIOCE_BGOLPHIIABA_OFFSET UNITYSDK_OFFSET(0xFC24E00)
#define OBEHJJNIOCE_OGOEHACJNKA_OFFSET UNITYSDK_OFFSET(0xFC24D90)
#define OBEHJJNIOCE__CTOR_OFFSET UNITYSDK_OFFSET(0xFC24EA0)

inline static constexpr unsigned int OBEHJJNIOCE_TypeDefinitionIndex = 55995;

class OBEHJJNIOCE : public ::System::Object
{
public:
	::System::String* OIMBDEGDOPG; // 0x10
	::System::Func_2<::System::Collections::Generic::List_1<::HCPCDMKODHB*>*, ::KKFNMICDABM*>* MEPJPAKFEAC; // 0x18
	::System::Int32 OCFPJEPMLKG; // 0x20
	::System::Int32 DLMCPJJMKNF; // 0x24
	::HCPCDMKODHB_IPKDIFEALDL EIHLHAHOKEK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBEHJJNIOCE__CTOR_OFFSET))(this);
	}

	::System::Void OGOEHACJNKA(::HCPCDMKODHB* PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::HCPCDMKODHB*))((::PBYTE)hIl2Cpp + OBEHJJNIOCE_OGOEHACJNKA_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void BGOLPHIIABA(::HCPCDMKODHB* PJDJEOFHLGM, ::System::Collections::Generic::List_1<::HCPCDMKODHB*>* GGMJCPLEJPI)
	{
		return ((::System::Void(*)(::PVOID, ::HCPCDMKODHB*, ::System::Collections::Generic::List_1<::HCPCDMKODHB*>*))((::PBYTE)hIl2Cpp + OBEHJJNIOCE_BGOLPHIIABA_OFFSET))(this, PJDJEOFHLGM, GGMJCPLEJPI);
	}
};
