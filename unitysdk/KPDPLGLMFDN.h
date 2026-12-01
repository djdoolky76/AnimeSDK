#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCDJNKMCGJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define KPDPLGLMFDN_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x15B890B0)
#define KPDPLGLMFDN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15B88FA0)
#define KPDPLGLMFDN_NOKENNBNLEH_OFFSET UNITYSDK_OFFSET(0x15B88DE0)
#define KPDPLGLMFDN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B88D50)

inline static constexpr unsigned int KPDPLGLMFDN_TypeDefinitionIndex = 94494;

class KPDPLGLMFDN : public ::System::Object
{
public:
	static ::System::Collections::Generic::Queue_1<::GKCDJNKMCGJ>** StaticGet_JFINMMADMAG()
	{
		return (::System::Collections::Generic::Queue_1<::GKCDJNKMCGJ>**)Il2CppClass::FromTypeDefinitionIndex(KPDPLGLMFDN_TypeDefinitionIndex)->GetStaticField(0x34C60);
	}
	static ::System::Boolean* StaticGet_IIJFKFJJJJH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KPDPLGLMFDN_TypeDefinitionIndex)->GetStaticField(0xB5E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPDPLGLMFDN__CCTOR_OFFSET))();
	}

	static ::System::Void NOKENNBNLEH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPDPLGLMFDN_NOKENNBNLEH_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPDPLGLMFDN_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void BDFBJBMMHCO(::GKCDJNKMCGJ& LJGEBJMNBPI)
	{
		return ((::System::Void(*)(::GKCDJNKMCGJ&))((::PBYTE)hIl2Cpp + KPDPLGLMFDN_BDFBJBMMHCO_OFFSET))(LJGEBJMNBPI);
	}
};
