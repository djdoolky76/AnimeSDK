#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEBICIBEENL.h"
#include "unitysdk/System/Object.h"

class ILKMACHAKCN;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFAIAAMNCCH_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1FB94ED0)
#define PFAIAAMNCCH_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0x1FB94C70)
#define PFAIAAMNCCH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FB94DC0)
#define PFAIAAMNCCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FB94BD0)

inline static constexpr unsigned int PFAIAAMNCCH_TypeDefinitionIndex = 98024;

class PFAIAAMNCCH : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::IEBICIBEENL, ::System::Func_1<::ILKMACHAKCN*>*>** StaticGet_PAEKLLDKFCC()
	{
		return (::System::Collections::Generic::Dictionary_2<::IEBICIBEENL, ::System::Func_1<::ILKMACHAKCN*>*>**)Il2CppClass::FromTypeDefinitionIndex(PFAIAAMNCCH_TypeDefinitionIndex)->GetStaticField(0x56100);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFAIAAMNCCH__CCTOR_OFFSET))();
	}

	static ::ILKMACHAKCN* FCMCFAJKCED_1(::IEBICIBEENL EEAIDMLFMIM)
	{
		return ((::ILKMACHAKCN*(*)(::IEBICIBEENL))((::PBYTE)hIl2Cpp + PFAIAAMNCCH_FCMCFAJKCED_1_OFFSET))(EEAIDMLFMIM);
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFAIAAMNCCH_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA(::IEBICIBEENL EEAIDMLFMIM, ::System::Func_1<::ILKMACHAKCN*>* CBGGOBKGLBE)
	{
		return ((::System::Void(*)(::IEBICIBEENL, ::System::Func_1<::ILKMACHAKCN*>*))((::PBYTE)hIl2Cpp + PFAIAAMNCCH_CBKLCIHLEOA_OFFSET))(EEAIDMLFMIM, CBGGOBKGLBE);
	}
};
