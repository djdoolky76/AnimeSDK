#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANGDGHALPMF_HLGAHMKDOLH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ANGDGHALPMF_PGOKGHPJNPB_IPEEKJCLJIH.h"

class ANGDGHALPMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ANGDGHALPMF_PGOKGHPJNPB_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x15195F00)
#define ANGDGHALPMF_PGOKGHPJNPB_BFFDPBFEFPN_OFFSET UNITYSDK_OFFSET(0x15197460)
#define ANGDGHALPMF_PGOKGHPJNPB_BLFMLNOEOMP_OFFSET UNITYSDK_OFFSET(0x15196F50)
#define ANGDGHALPMF_PGOKGHPJNPB_CINHFCOKKHG_OFFSET UNITYSDK_OFFSET(0x15195D80)
#define ANGDGHALPMF_PGOKGHPJNPB_KEHMFLDADGA_OFFSET UNITYSDK_OFFSET(0x15195A30)
#define ANGDGHALPMF_PGOKGHPJNPB_MNJONAJFNIE_OFFSET UNITYSDK_OFFSET(0x151974C0)
#define ANGDGHALPMF_PGOKGHPJNPB_PIPGODMONJO_OFFSET UNITYSDK_OFFSET(0x15196DB0)
#define ANGDGHALPMF_PGOKGHPJNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x15195800)

inline static constexpr unsigned int ANGDGHALPMF_PGOKGHPJNPB_TypeDefinitionIndex = 46538;

class ANGDGHALPMF_PGOKGHPJNPB : public ::System::Object
{
public:
	// static const ::System::Char NHOFNLILIPN = 0x0; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Char, ::System::Collections::Generic::List_1<::System::Int32>*>* OJMOJGKNAHB; // 0x10
	::System::Collections::Generic::List_1<::System::UInt16>* GHMCBIGKJIC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* MKKGLNFADPP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Char, ::System::UInt16>* LKIGHODMHFA; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* HKOAEMCADMI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB__CTOR_OFFSET))(this);
	}

	::System::Void KEHMFLDADGA(::System::UInt16 PJDJEOFHLGM, ::System::UInt16 GGGEFFIJCFB, ::System::String* ENGJKCMDDEA, ::System::Char GEANMAEDMKO, ::System::String* DODABMHGBIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::String*, ::System::Char, ::System::String*))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_KEHMFLDADGA_OFFSET))(this, PJDJEOFHLGM, GGGEFFIJCFB, ENGJKCMDDEA, GEANMAEDMKO, DODABMHGBIL);
	}

	::ANGDGHALPMF* ANPIOMLDFGB()
	{
		return ((::ANGDGHALPMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_ANPIOMLDFGB_OFFSET))(this);
	}

	::System::Void BLFMLNOEOMP(::System::String* HELNPEIGCPP, ::System::UInt16 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt16))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_BLFMLNOEOMP_OFFSET))(this, HELNPEIGCPP, PJDJEOFHLGM);
	}

	::System::Boolean BFFDPBFEFPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_BFFDPBFEFPN_OFFSET))(this);
	}

	static ::System::Void PIPGODMONJO(::ANGDGHALPMF_HLGAHMKDOLH IBCFHHIGMCB, ::System::Int32 INALENJMEEK, ::System::Int32 KKCAINNEKOG, ::System::Collections::Generic::List_1<::System::String*>* FEMBMEPECFI, ::ANGDGHALPMF_PGOKGHPJNPB_IPEEKJCLJIH& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::ANGDGHALPMF_HLGAHMKDOLH, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*, ::ANGDGHALPMF_PGOKGHPJNPB_IPEEKJCLJIH&))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_PIPGODMONJO_OFFSET))(IBCFHHIGMCB, INALENJMEEK, KKCAINNEKOG, FEMBMEPECFI, IPLFPALKGGO);
	}

	::System::Void MNJONAJFNIE(::System::Char PNAILCDLGJI, ::System::UInt16 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Char, ::System::UInt16))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_MNJONAJFNIE_OFFSET))(this, PNAILCDLGJI, PJDJEOFHLGM);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CINHFCOKKHG(::System::Char KLKEFJLJPHP)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Char))((::PBYTE)hIl2Cpp + ANGDGHALPMF_PGOKGHPJNPB_CINHFCOKKHG_OFFSET))(this, KLKEFJLJPHP);
	}
};
