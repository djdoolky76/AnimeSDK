#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class E25720446FCDD920;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define BFD12EF0F3168FDC_A1AD5949DF08A3C8_OFFSET UNITYSDK_OFFSET(0xAA53990)
#define BFD12EF0F3168FDC_A90E3EC2DC93D4FB_OFFSET UNITYSDK_OFFSET(0xAA53F00)
#define BFD12EF0F3168FDC_ADFFF25CA8696C5B_OFFSET UNITYSDK_OFFSET(0xAA54530)
#define BFD12EF0F3168FDC_E120EADE8C450F01_OFFSET UNITYSDK_OFFSET(0xAA54320)
#define BFD12EF0F3168FDC_E3D76E49D5D31D2C_OFFSET UNITYSDK_OFFSET(0xAA53670)
#define BFD12EF0F3168FDC_E4963437592493C9_OFFSET UNITYSDK_OFFSET(0xAA53800)
#define BFD12EF0F3168FDC_EBC9739437F135EA_OFFSET UNITYSDK_OFFSET(0xAA54030)
#define BFD12EF0F3168FDC__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA53E80)
#define BFD12EF0F3168FDC__CTOR_OFFSET UNITYSDK_OFFSET(0xAA53D30)

inline static constexpr unsigned int BFD12EF0F3168FDC_TypeDefinitionIndex = 3854;

class BFD12EF0F3168FDC : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::E25720446FCDD920*, ::BFD12EF0F3168FDC*>** StaticGet_BC006B361514F23B()
	{
		return (::System::Collections::Generic::Dictionary_2<::E25720446FCDD920*, ::BFD12EF0F3168FDC*>**)Il2CppClass::FromTypeDefinitionIndex(BFD12EF0F3168FDC_TypeDefinitionIndex)->GetStaticField(0xAE50, 2);
	}
	::E25720446FCDD920* BD17F175AD0EF32E; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* F85F744DE1560559; // 0x18
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Renderer*, ::System::Boolean>>* F7D44F249FBD0EBE; // 0x20
	::System::Boolean B802BF453B4FA1AD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC__CCTOR_OFFSET))();
	}

	static ::System::Void E3D76E49D5D31D2C(::E25720446FCDD920* B36F229BA9161904)
	{
		return ((::System::Void(*)(::E25720446FCDD920*))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_E3D76E49D5D31D2C_OFFSET))(B36F229BA9161904);
	}

	static ::BFD12EF0F3168FDC* A90E3EC2DC93D4FB(::E25720446FCDD920* B36F229BA9161904)
	{
		return ((::BFD12EF0F3168FDC*(*)(::E25720446FCDD920*))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_A90E3EC2DC93D4FB_OFFSET))(B36F229BA9161904);
	}

	static ::BFD12EF0F3168FDC* EBC9739437F135EA(::E25720446FCDD920* B36F229BA9161904)
	{
		return ((::BFD12EF0F3168FDC*(*)(::E25720446FCDD920*))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_EBC9739437F135EA_OFFSET))(B36F229BA9161904);
	}

	::System::Void E120EADE8C450F01(::System::Collections::Generic::List_1<::UnityEngine::Material*>* AA7F088296D821FB, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Renderer*, ::System::Boolean>>* B4F9F83610053E5D, ::E25720446FCDD920* B36F229BA9161904)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Material*>*, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::UnityEngine::Renderer*, ::System::Boolean>>*, ::E25720446FCDD920*))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_E120EADE8C450F01_OFFSET))(this, AA7F088296D821FB, B4F9F83610053E5D, B36F229BA9161904);
	}

	::System::Void E4963437592493C9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_E4963437592493C9_OFFSET))(this);
	}

	::System::Void A1AD5949DF08A3C8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_A1AD5949DF08A3C8_OFFSET))(this);
	}

	::System::Void ADFFF25CA8696C5B(::UnityEngine::GameObject* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BFD12EF0F3168FDC_ADFFF25CA8696C5B_OFFSET))(this, FFBE49A82BA1ACC4);
	}
};
