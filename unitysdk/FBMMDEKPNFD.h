#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDOALOFCBFG;
namespace Foundation { template <typename T> class ObjectPool_1; }

#define FBMMDEKPNFD_BPLKLFKACMO_OFFSET UNITYSDK_OFFSET(0x17EAA1A0)
#define FBMMDEKPNFD_CKJMPOCHPCL_OFFSET UNITYSDK_OFFSET(0x17EAA090)
#define FBMMDEKPNFD_HCEHGMLFIBD_OFFSET UNITYSDK_OFFSET(0x17EA9FE0)
#define FBMMDEKPNFD_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x17EAA270)
#define FBMMDEKPNFD_IENCOMBLHHP_OFFSET UNITYSDK_OFFSET(0x17EAA1F0)
#define FBMMDEKPNFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EA9F10)
#define FBMMDEKPNFD__CTOR_OFFSET UNITYSDK_OFFSET(0x17EA9F00)

inline static constexpr unsigned int FBMMDEKPNFD_TypeDefinitionIndex = 40351;

class FBMMDEKPNFD : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::IDOALOFCBFG*>** StaticGet_NCJHKJOHPLE()
	{
		return (::Foundation::ObjectPool_1<::IDOALOFCBFG*>**)Il2CppClass::FromTypeDefinitionIndex(FBMMDEKPNFD_TypeDefinitionIndex)->GetStaticField(0x50660);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMMDEKPNFD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBMMDEKPNFD__CCTOR_OFFSET))();
	}

	static ::System::Void HCEHGMLFIBD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBMMDEKPNFD_HCEHGMLFIBD_OFFSET))();
	}

	static ::IDOALOFCBFG* CKJMPOCHPCL()
	{
		return ((::IDOALOFCBFG*(*)())((::PBYTE)hIl2Cpp + FBMMDEKPNFD_CKJMPOCHPCL_OFFSET))();
	}

	static ::System::Void BPLKLFKACMO(::IDOALOFCBFG* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::IDOALOFCBFG*))((::PBYTE)hIl2Cpp + FBMMDEKPNFD_BPLKLFKACMO_OFFSET))(KDGLIEKCDJB);
	}

	static ::IDOALOFCBFG* IENCOMBLHHP()
	{
		return ((::IDOALOFCBFG*(*)())((::PBYTE)hIl2Cpp + FBMMDEKPNFD_IENCOMBLHHP_OFFSET))();
	}

	static ::System::Void HGIACFPEPKO(::IDOALOFCBFG* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::IDOALOFCBFG*))((::PBYTE)hIl2Cpp + FBMMDEKPNFD_HGIACFPEPKO_OFFSET))(KDGLIEKCDJB);
	}
};
