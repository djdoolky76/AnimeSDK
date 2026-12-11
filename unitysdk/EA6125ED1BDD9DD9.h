#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EA6125ED1BDD9DD9_AABD36B93F1E9326_OFFSET UNITYSDK_OFFSET(0xAC16E30)
#define EA6125ED1BDD9DD9_B772A19F8CC86C38_OFFSET UNITYSDK_OFFSET(0xAC171D0)
#define EA6125ED1BDD9DD9_BCE8156301D4F083_OFFSET UNITYSDK_OFFSET(0xAC16490)
#define EA6125ED1BDD9DD9_E21DC95F8BCB1282_OFFSET UNITYSDK_OFFSET(0xAC16A70)
#define EA6125ED1BDD9DD9_E4D08A0F81041E2E_OFFSET UNITYSDK_OFFSET(0xAC166F0)
#define EA6125ED1BDD9DD9__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC17510)

inline static constexpr unsigned int EA6125ED1BDD9DD9_TypeDefinitionIndex = 4532;

class EA6125ED1BDD9DD9 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>** StaticGet_E6B0A878B2E88B3D()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(EA6125ED1BDD9DD9_TypeDefinitionIndex)->GetStaticField(0xB1A8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA6125ED1BDD9DD9__CCTOR_OFFSET))();
	}

	static ::System::Void BCE8156301D4F083(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EA6125ED1BDD9DD9_BCE8156301D4F083_OFFSET))(B57A48BA7F25F541);
	}

	static ::System::Void E4D08A0F81041E2E(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 B6EBF9D31E5958E5, ::System::UInt32 A27929825C656938)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EA6125ED1BDD9DD9_E4D08A0F81041E2E_OFFSET))(B57A48BA7F25F541, B6EBF9D31E5958E5, A27929825C656938);
	}

	static ::System::Boolean E21DC95F8BCB1282(::miHoYo::HYG::Entities::Entity F431595738574734, ::System::UInt32 A798D77589A1327C, ::System::String*& F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + EA6125ED1BDD9DD9_E21DC95F8BCB1282_OFFSET))(F431595738574734, A798D77589A1327C, F3750C4E81B54C2E);
	}

	static ::System::Boolean AABD36B93F1E9326(::miHoYo::HYG::Entities::Entity F431595738574734, ::System::UInt32 A798D77589A1327C, ::System::String*& A33F67AB85D011BF)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + EA6125ED1BDD9DD9_AABD36B93F1E9326_OFFSET))(F431595738574734, A798D77589A1327C, A33F67AB85D011BF);
	}

	static ::System::String* B772A19F8CC86C38(::miHoYo::HYG::Entities::Entity F431595738574734, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + EA6125ED1BDD9DD9_B772A19F8CC86C38_OFFSET))(F431595738574734, A798D77589A1327C);
	}
};
