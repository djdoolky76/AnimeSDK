#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJDBMMFDCNM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJEMGHKKCPN_BIMCFHNEOFE_OFFSET UNITYSDK_OFFSET(0x1201C3A0)
#define NJEMGHKKCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1201C320)

inline static constexpr unsigned int NJEMGHKKCPN_TypeDefinitionIndex = 52925;

class NJEMGHKKCPN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LJDBMMFDCNM*>* KPJJDHACHBF; // 0x10
	::System::String* BNODBOODPHF; // 0x18
	::System::Int32 NHHNAAHGALJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEMGHKKCPN__CTOR_OFFSET))(this);
	}

	::System::Void BIMCFHNEOFE(::LJDBMMFDCNM* MILPCFGHPEI)
	{
		return ((::System::Void(*)(::PVOID, ::LJDBMMFDCNM*))((::PBYTE)hIl2Cpp + NJEMGHKKCPN_BIMCFHNEOFE_OFFSET))(this, MILPCFGHPEI);
	}
};
