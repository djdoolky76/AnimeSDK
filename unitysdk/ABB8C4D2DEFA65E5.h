#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABB8C4D2DEFA65E5_A141956BAA2728C4_OFFSET UNITYSDK_OFFSET(0xB6FCCE0)
#define ABB8C4D2DEFA65E5_A812A432B2EE7FD2_OFFSET UNITYSDK_OFFSET(0xB6FC2F0)
#define ABB8C4D2DEFA65E5_A8EAB496D647B2D4_OFFSET UNITYSDK_OFFSET(0xB6FBD50)
#define ABB8C4D2DEFA65E5_B2D07104262D57B5_OFFSET UNITYSDK_OFFSET(0xB6FCF40)
#define ABB8C4D2DEFA65E5_B6261261C02E8D6D_OFFSET UNITYSDK_OFFSET(0xB6FBF00)
#define ABB8C4D2DEFA65E5_EB4167BD25749156_OFFSET UNITYSDK_OFFSET(0xB6FC430)
#define ABB8C4D2DEFA65E5_FFCB98DE587E6FAC_OFFSET UNITYSDK_OFFSET(0xB6FC810)
#define ABB8C4D2DEFA65E5__CCTOR_OFFSET UNITYSDK_OFFSET(0xB6FC720)
#define ABB8C4D2DEFA65E5__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FC7E0)

inline static constexpr unsigned int ABB8C4D2DEFA65E5_TypeDefinitionIndex = 8480;

class ABB8C4D2DEFA65E5 : public ::System::Object
{
public:
	static ::ABB8C4D2DEFA65E5** StaticGet_B28D284A5A26CF17()
	{
		return (::ABB8C4D2DEFA65E5**)Il2CppClass::FromTypeDefinitionIndex(ABB8C4D2DEFA65E5_TypeDefinitionIndex)->GetStaticField(0xC860, 2);
	}
	static ::ABB8C4D2DEFA65E5** StaticGet_E7664751FBD1B55C()
	{
		return (::ABB8C4D2DEFA65E5**)Il2CppClass::FromTypeDefinitionIndex(ABB8C4D2DEFA65E5_TypeDefinitionIndex)->GetStaticField(0xC868, 2);
	}
	::System::Boolean EF46B5C0DF8A4486; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Matrix4x4 EF4AF53544376F82; // 0x14

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5__CTOR_OFFSET))(this);
	}

	::System::Void A8EAB496D647B2D4(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Boolean F7E6E86DA763ECFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Color, ::System::Boolean))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_A8EAB496D647B2D4_OFFSET))(this, A73673CEA1F7D31D, E82EDB15B6C516A7, F7E6E86DA763ECFC);
	}

	::System::Void A812A432B2EE7FD2(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_A812A432B2EE7FD2_OFFSET))(this, E82EDB15B6C516A7);
	}

	::System::Void EB4167BD25749156(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single A12E00370A9E5007, ::System::Single A415223E5EE6F223)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Color, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_EB4167BD25749156_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, E82EDB15B6C516A7, A12E00370A9E5007, A415223E5EE6F223);
	}

	::System::Void FFCB98DE587E6FAC(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::System::Single FD358CE667466C93, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_FFCB98DE587E6FAC_OFFSET))(this, E9B0D312D0999C8E, BDB3D854A5FFD6D7, FD358CE667466C93, AD4685B9D31C01D3, E82EDB15B6C516A7);
	}

	::System::Void B6261261C02E8D6D(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_B6261261C02E8D6D_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, E82EDB15B6C516A7);
	}

	::System::Void A141956BAA2728C4(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single F0C4195D45FF4AC5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_A141956BAA2728C4_OFFSET))(this, E9B0D312D0999C8E, E82EDB15B6C516A7, F0C4195D45FF4AC5);
	}

	::System::Void B2D07104262D57B5(::UnityEngine::Vector3 E9FAFB340516CF72, ::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + ABB8C4D2DEFA65E5_B2D07104262D57B5_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, E82EDB15B6C516A7);
	}
};
