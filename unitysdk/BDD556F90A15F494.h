#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Load/AssetJobPriority.h"
#include "unitysdk/miHoYo/HYG/Load/ExternalResourceProvider.h"

class AEE71A1D9044B122;
class B8233F6FBA55DDBF;
class BC4D9013AE351900;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Load { template <typename T> class AssetReceiver_1; }

#define BDD556F90A15F494_A61A16FD006D3180_OFFSET UNITYSDK_OFFSET(0x6A13BE0)
#define BDD556F90A15F494_A7C6A7C38E7E7200_OFFSET UNITYSDK_OFFSET(0x6A14760)
#define BDD556F90A15F494_A8D1FF3B4F0D4A9C_OFFSET UNITYSDK_OFFSET(0x6A13DC0)
#define BDD556F90A15F494_AA2AFA9716C64911_OFFSET UNITYSDK_OFFSET(0x6A14C40)
#define BDD556F90A15F494_AA485DD9784392C3_OFFSET UNITYSDK_OFFSET(0x6A144E0)
#define BDD556F90A15F494_AB429EB935598A88_OFFSET UNITYSDK_OFFSET(0x6A13C80)
#define BDD556F90A15F494_B7B46470365BCAD9_OFFSET UNITYSDK_OFFSET(0x6A14050)
#define BDD556F90A15F494_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x6A14A80)
#define BDD556F90A15F494_EA30AB612BA57291_OFFSET UNITYSDK_OFFSET(0x6A136A0)
#define BDD556F90A15F494_EB0BC7A093BFA365_OFFSET UNITYSDK_OFFSET(0x6A13D20)
#define BDD556F90A15F494_EB961AA95716EA6B_OFFSET UNITYSDK_OFFSET(0x6A14B90)
#define BDD556F90A15F494_ED619B17BC543413_OFFSET UNITYSDK_OFFSET(0x6A13F10)
#define BDD556F90A15F494_ED8C9D5A8EDFA7C9_OFFSET UNITYSDK_OFFSET(0x6A14280)
#define BDD556F90A15F494_F09AD3CC0964594F_OFFSET UNITYSDK_OFFSET(0x6A138D0)
#define BDD556F90A15F494_F0A7B75D305DBF6B_OFFSET UNITYSDK_OFFSET(0x6A13E70)
#define BDD556F90A15F494_F2897FA3352AA36D_OFFSET UNITYSDK_OFFSET(0x6A149E0)
#define BDD556F90A15F494_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x6A13830)
#define BDD556F90A15F494__CTOR_OFFSET UNITYSDK_OFFSET(0x6A13750)

inline static constexpr unsigned int BDD556F90A15F494_TypeDefinitionIndex = 32831;

class BDD556F90A15F494 : public ::miHoYo::HYG::Load::ExternalResourceProvider
{
public:
	::System::Collections::Generic::LinkedList_1<::B8233F6FBA55DDBF*>* A1469E98D27853C0; // 0x20
	::System::Collections::Generic::LinkedListNode_1<::B8233F6FBA55DDBF*>* E98BBBE287E6B210; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::AEE71A1D9044B122*>* ABC56BB2B10AFB53; // 0x30
	::System::Collections::Generic::LinkedListNode_1<::B8233F6FBA55DDBF*>* F3A50AE0AE397BE3; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494__CTOR_OFFSET))(this);
	}

	::UnityEngine::Object* EA30AB612BA57291(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E, ::System::UInt64 F53C488BAE32CF2B)
	{
		return ((::UnityEngine::Object*(*)(::PVOID, ::System::Type*, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + BDD556F90A15F494_EA30AB612BA57291_OFFSET))(this, F001312809ED3B48, F3750C4E81B54C2E, F53C488BAE32CF2B);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void A61A16FD006D3180()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_A61A16FD006D3180_OFFSET))(this);
	}

	::System::Void AB429EB935598A88(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BDD556F90A15F494_AB429EB935598A88_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Void F09AD3CC0964594F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_F09AD3CC0964594F_OFFSET))(this);
	}

	::System::Void EB0BC7A093BFA365()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_EB0BC7A093BFA365_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* A8D1FF3B4F0D4A9C(::System::String* F3750C4E81B54C2E, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BDD556F90A15F494_A8D1FF3B4F0D4A9C_OFFSET))(this, F3750C4E81B54C2E, A9B543FB0CE9D405, A766843D968F3F74);
	}

	::System::Void F0A7B75D305DBF6B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_F0A7B75D305DBF6B_OFFSET))(this);
	}

	::System::Void ED619B17BC543413(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Load::AssetJobPriority A299E782D6C666C7, ::BC4D9013AE351900* AD454D5519FE2630, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Load::AssetJobPriority, ::BC4D9013AE351900*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BDD556F90A15F494_ED619B17BC543413_OFFSET))(this, F3750C4E81B54C2E, A299E782D6C666C7, AD454D5519FE2630, A9B543FB0CE9D405, A766843D968F3F74);
	}

	::UnityEngine::Object* B7B46470365BCAD9(::System::Type* F001312809ED3B48, ::System::String* F3750C4E81B54C2E, ::System::UInt32& E60C781D5FF2FD9B)
	{
		return ((::UnityEngine::Object*(*)(::PVOID, ::System::Type*, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + BDD556F90A15F494_B7B46470365BCAD9_OFFSET))(this, F001312809ED3B48, F3750C4E81B54C2E, E60C781D5FF2FD9B);
	}

	::System::Void ED8C9D5A8EDFA7C9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_ED8C9D5A8EDFA7C9_OFFSET))(this);
	}

	::System::Void AA485DD9784392C3(::System::UInt32 E60C781D5FF2FD9B, ::System::Boolean E6289D8E9DD35D1C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + BDD556F90A15F494_AA485DD9784392C3_OFFSET))(this, E60C781D5FF2FD9B, E6289D8E9DD35D1C);
	}

	::System::Void A7C6A7C38E7E7200(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Load::AssetJobPriority A299E782D6C666C7, ::miHoYo::HYG::Load::AssetReceiver_1<::UnityEngine::GameObject*>* AD454D5519FE2630, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Load::AssetJobPriority, ::miHoYo::HYG::Load::AssetReceiver_1<::UnityEngine::GameObject*>*, ::UnityEngine::Transform*, ::System::UInt32))((::PBYTE)hIl2Cpp + BDD556F90A15F494_A7C6A7C38E7E7200_OFFSET))(this, F3750C4E81B54C2E, A299E782D6C666C7, AD454D5519FE2630, EF161BAA3C9EB0E2, E60C781D5FF2FD9B);
	}

	::System::Void F2897FA3352AA36D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_F2897FA3352AA36D_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean EB961AA95716EA6B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDD556F90A15F494_EB961AA95716EA6B_OFFSET))(this);
	}

	::UnityEngine::GameObject* AA2AFA9716C64911(::System::String* F3750C4E81B54C2E, ::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::UInt32& E60C781D5FF2FD9B)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::UnityEngine::Transform*, ::System::UInt32&))((::PBYTE)hIl2Cpp + BDD556F90A15F494_AA2AFA9716C64911_OFFSET))(this, F3750C4E81B54C2E, EF161BAA3C9EB0E2, E60C781D5FF2FD9B);
	}
};
