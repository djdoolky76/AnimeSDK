#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGLGNLMGCBC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1A09C010)
#define JGLGNLMGCBC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1A09C0E0)
#define JGLGNLMGCBC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1A09BAB0)
#define JGLGNLMGCBC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1A09C050)
#define JGLGNLMGCBC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A09B890)
#define JGLGNLMGCBC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A09BB40)
#define JGLGNLMGCBC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1A09B9B0)
#define JGLGNLMGCBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A09BA30)
#define JGLGNLMGCBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A09BAA0)

inline static constexpr unsigned int JGLGNLMGCBC_TypeDefinitionIndex = 49653;

class JGLGNLMGCBC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x79; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* BGPOCNGEGKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* FOKBPFKDDFP; // 0x28
	::System::Boolean NEAHGLEBLLM; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 NJNBPKMNGCO; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGLGNLMGCBC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_TOSTRING_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean NKMGMCJHBMH, ::System::UInt32 DOOHLEECMOJ, ::System::Collections::Generic::List_1<::System::String*>* HGHFIHJIBEE, ::System::Collections::Generic::List_1<::System::String*>* LNKOMAMDAAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_PJPMNEMEHCJ_OFFSET))(this, NKMGMCJHBMH, DOOHLEECMOJ, HGHFIHJIBEE, LNKOMAMDAAN);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLGNLMGCBC_DDIGBPNLHBD_OFFSET))(this);
	}
};
