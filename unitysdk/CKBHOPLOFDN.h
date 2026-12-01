#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class HCPCDMKODHB;
class NDDNCJCKAIP;
namespace MoleMole::UI::FlowerShop { class FlowerExpressionContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CKBHOPLOFDN_DAHICAGHMDJ_1_OFFSET UNITYSDK_OFFSET(0x139570C0)
#define CKBHOPLOFDN_DAHICAGHMDJ_OFFSET UNITYSDK_OFFSET(0x13957060)
#define CKBHOPLOFDN_HLJABDDKACD_1_OFFSET UNITYSDK_OFFSET(0x13956C60)
#define CKBHOPLOFDN_HLJABDDKACD_2_OFFSET UNITYSDK_OFFSET(0x13956E80)
#define CKBHOPLOFDN_HLJABDDKACD_OFFSET UNITYSDK_OFFSET(0x13956BD0)
#define CKBHOPLOFDN__CTOR_OFFSET UNITYSDK_OFFSET(0x13956BC0)

inline static constexpr unsigned int CKBHOPLOFDN_TypeDefinitionIndex = 46207;

class CKBHOPLOFDN : public ::System::Object
{
public:
	::NDDNCJCKAIP* LHNFCNJGGPA; // 0x10
	::MoleMole::UI::FlowerShop::FlowerExpressionContext* JJNIKDKEBDF; // 0x18

	::System::Void _ctor(::MoleMole::UI::FlowerShop::FlowerExpressionContext* ACMOGFGLMLK, ::NDDNCJCKAIP* MEAFNOPEOFJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UI::FlowerShop::FlowerExpressionContext*, ::NDDNCJCKAIP*))((::PBYTE)hIl2Cpp + CKBHOPLOFDN__CTOR_OFFSET))(this, ACMOGFGLMLK, MEAFNOPEOFJ);
	}

	::MEPCLABEJOI HLJABDDKACD(::System::String* NEMKIJAJPDC)
	{
		return ((::MEPCLABEJOI(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CKBHOPLOFDN_HLJABDDKACD_OFFSET))(this, NEMKIJAJPDC);
	}

	::MEPCLABEJOI HLJABDDKACD_1(::System::String* NEMKIJAJPDC, ::MEPCLABEJOI DFAEJKIBHIJ)
	{
		return ((::MEPCLABEJOI(*)(::PVOID, ::System::String*, ::MEPCLABEJOI))((::PBYTE)hIl2Cpp + CKBHOPLOFDN_HLJABDDKACD_1_OFFSET))(this, NEMKIJAJPDC, DFAEJKIBHIJ);
	}

	::MEPCLABEJOI HLJABDDKACD_2(::System::String* NEMKIJAJPDC, ::MEPCLABEJOI OCHIPOLFGBG, ::MEPCLABEJOI CLIFAEEPJHG)
	{
		return ((::MEPCLABEJOI(*)(::PVOID, ::System::String*, ::MEPCLABEJOI, ::MEPCLABEJOI))((::PBYTE)hIl2Cpp + CKBHOPLOFDN_HLJABDDKACD_2_OFFSET))(this, NEMKIJAJPDC, OCHIPOLFGBG, CLIFAEEPJHG);
	}

	::System::Void DAHICAGHMDJ(::HCPCDMKODHB* PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::HCPCDMKODHB*))((::PBYTE)hIl2Cpp + CKBHOPLOFDN_DAHICAGHMDJ_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void DAHICAGHMDJ_1(::HCPCDMKODHB* PJDJEOFHLGM, ::System::Collections::Generic::List_1<::HCPCDMKODHB*>* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::HCPCDMKODHB*, ::System::Collections::Generic::List_1<::HCPCDMKODHB*>*))((::PBYTE)hIl2Cpp + CKBHOPLOFDN_DAHICAGHMDJ_1_OFFSET))(this, PJDJEOFHLGM, DFAEJKIBHIJ);
	}
};
