#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNLIKOENJOF.h"
#include "unitysdk/System/Object.h"

class LDFDEOOPCFH;
class LGLBDFPPMLF;
class LMEJCMCINJJ_NGAHBIFIDHL;
class LMEJCMCINJJ_NLDNNFKKCAC;
namespace Foundation { template <typename T> class ObjectPoolOfReusable_1; }
namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define LMEJCMCINJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1AFCE300)
#define LMEJCMCINJJ_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1AFCE020)
#define LMEJCMCINJJ_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1AFCE170)
#define LMEJCMCINJJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1AFCE350)
#define LMEJCMCINJJ_MLMIINCBNIN_OFFSET UNITYSDK_OFFSET(0x1AFCE460)
#define LMEJCMCINJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCDEB0)

inline static constexpr unsigned int LMEJCMCINJJ_TypeDefinitionIndex = 95098;

class LMEJCMCINJJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LGLBDFPPMLF*>* HMLLBMFPBOH; // 0x10
	::MoleMole::UIWindowController* ELDIKJIFOLI; // 0x18
	::LMEJCMCINJJ_NGAHBIFIDHL* BJNPBPKOGEO; // 0x20
	::Foundation::ObjectPoolOfReusable_1<::LGLBDFPPMLF*>* AMABFACICGN; // 0x28
	::Foundation::ObjectPoolOfReusable_1<::LGLBDFPPMLF*>* IDHFHLNLCMO; // 0x30
	::UnityEngine::Transform* EHCOJGIAENL; // 0x38
	::LMEJCMCINJJ_NLDNNFKKCAC* FMGIMDKEGOA; // 0x40
	::System::Collections::Generic::List_1<::LGLBDFPPMLF*>* PHMAHECPBED; // 0x48

	::System::Void _ctor(::MoleMole::UIWindowController* MEFDFALCAME, ::UnityEngine::Transform* OBJPCPCLKPO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LMEJCMCINJJ__CTOR_OFFSET))(this, MEFDFALCAME, OBJPCPCLKPO);
	}

	::System::Boolean FMPEKGHEDAM(::BNLIKOENJOF EMMINOEFLIC, ::LDFDEOOPCFH*& JDBHMKJMBKH)
	{
		return ((::System::Boolean(*)(::PVOID, ::BNLIKOENJOF, ::LDFDEOOPCFH*&))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_FMPEKGHEDAM_OFFSET))(this, EMMINOEFLIC, JDBHMKJMBKH);
	}

	::System::Void FOLMBAAKEGP(::LDFDEOOPCFH*& JDBHMKJMBKH)
	{
		return ((::System::Void(*)(::PVOID, ::LDFDEOOPCFH*&))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_FOLMBAAKEGP_OFFSET))(this, JDBHMKJMBKH);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_DISPOSE_OFFSET))(this);
	}

	::System::Void MLMIINCBNIN(::LDFDEOOPCFH*& JDBHMKJMBKH)
	{
		return ((::System::Void(*)(::PVOID, ::LDFDEOOPCFH*&))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_MLMIINCBNIN_OFFSET))(this, JDBHMKJMBKH);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMEJCMCINJJ_MJPNJNDNLIE_OFFSET))(this);
	}
};
