#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOPAILOBFGM;
namespace Foundation { template <typename T> class ObjectPool_1; }

#define NADGBDBCGHE_BPLKLFKACMO_OFFSET UNITYSDK_OFFSET(0x16172400)
#define NADGBDBCGHE_CKJMPOCHPCL_OFFSET UNITYSDK_OFFSET(0x16172450)
#define NADGBDBCGHE_HCEHGMLFIBD_OFFSET UNITYSDK_OFFSET(0x161725E0)
#define NADGBDBCGHE_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x16172350)
#define NADGBDBCGHE_IENCOMBLHHP_OFFSET UNITYSDK_OFFSET(0x16172560)
#define NADGBDBCGHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16172280)
#define NADGBDBCGHE__CTOR_OFFSET UNITYSDK_OFFSET(0x16172270)

inline static constexpr unsigned int NADGBDBCGHE_TypeDefinitionIndex = 53550;

class NADGBDBCGHE : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::FOPAILOBFGM*>** StaticGet_NCJHKJOHPLE()
	{
		return (::Foundation::ObjectPool_1<::FOPAILOBFGM*>**)Il2CppClass::FromTypeDefinitionIndex(NADGBDBCGHE_TypeDefinitionIndex)->GetStaticField(0x4FD50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NADGBDBCGHE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NADGBDBCGHE__CCTOR_OFFSET))();
	}

	static ::System::Void HGIACFPEPKO(::FOPAILOBFGM* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::FOPAILOBFGM*))((::PBYTE)hIl2Cpp + NADGBDBCGHE_HGIACFPEPKO_OFFSET))(KDGLIEKCDJB);
	}

	static ::System::Void BPLKLFKACMO(::FOPAILOBFGM* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::FOPAILOBFGM*))((::PBYTE)hIl2Cpp + NADGBDBCGHE_BPLKLFKACMO_OFFSET))(KDGLIEKCDJB);
	}

	static ::FOPAILOBFGM* CKJMPOCHPCL()
	{
		return ((::FOPAILOBFGM*(*)())((::PBYTE)hIl2Cpp + NADGBDBCGHE_CKJMPOCHPCL_OFFSET))();
	}

	static ::FOPAILOBFGM* IENCOMBLHHP()
	{
		return ((::FOPAILOBFGM*(*)())((::PBYTE)hIl2Cpp + NADGBDBCGHE_IENCOMBLHHP_OFFSET))();
	}

	static ::System::Void HCEHGMLFIBD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NADGBDBCGHE_HCEHGMLFIBD_OFFSET))();
	}
};
