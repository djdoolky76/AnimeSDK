#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tool/TrajectoryBufferSettings.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F9E72D3F10CF9D5A_AE8AB35C93822A73_OFFSET UNITYSDK_OFFSET(0x8598680)
#define F9E72D3F10CF9D5A_B8340F963E221547_OFFSET UNITYSDK_OFFSET(0x8597590)
#define F9E72D3F10CF9D5A_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0x8598A40)
#define F9E72D3F10CF9D5A_E5427D0580E6F6F4_OFFSET UNITYSDK_OFFSET(0x8598A60)
#define F9E72D3F10CF9D5A_E7703895EBD0B271_OFFSET UNITYSDK_OFFSET(0x8597F60)
#define F9E72D3F10CF9D5A_E81ECDE1EC86C47D_OFFSET UNITYSDK_OFFSET(0x8597B50)
#define F9E72D3F10CF9D5A_EF391EA9009B4D8B_OFFSET UNITYSDK_OFFSET(0x8597950)
#define F9E72D3F10CF9D5A_F593E27BBFF7B403_OFFSET UNITYSDK_OFFSET(0x8597870)
#define F9E72D3F10CF9D5A_F9B00C9875FFCACE_OFFSET UNITYSDK_OFFSET(0x8597940)
#define F9E72D3F10CF9D5A_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8597EB0)
#define F9E72D3F10CF9D5A_FDCA81FA2CAE111D_OFFSET UNITYSDK_OFFSET(0x8597B30)
#define F9E72D3F10CF9D5A__CTOR_OFFSET UNITYSDK_OFFSET(0x8597540)

inline static constexpr unsigned int F9E72D3F10CF9D5A_TypeDefinitionIndex = 59;

class F9E72D3F10CF9D5A : public ::System::Object
{
public:
	// static const ::System::Single BBA08D2F896926F1; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AD4B53554313359E; // 0x10
	::System::Single F0567B8D8662CF56; // 0x18
	::UnityEngine::Vector3 A4BE0FAD191F4784; // 0x1C
	::miHoYo::HYG::Tool::TrajectoryBufferSettings BF8833E7B014E90B; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A__CTOR_OFFSET))(this);
	}

	::System::Void B8340F963E221547(::UnityEngine::Vector3 BE5584493B4C2661)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_B8340F963E221547_OFFSET))(this, BE5584493B4C2661);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector3>* F9B00C9875FFCACE()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_F9B00C9875FFCACE_OFFSET))(this);
	}

	::System::Boolean EF391EA9009B4D8B(::System::Single E02ED3F684871514)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_EF391EA9009B4D8B_OFFSET))(this, E02ED3F684871514);
	}

	::System::Void F593E27BBFF7B403()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_F593E27BBFF7B403_OFFSET))(this);
	}

	::System::Single FDCA81FA2CAE111D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_FDCA81FA2CAE111D_OFFSET))(this);
	}

	::System::Void E81ECDE1EC86C47D(::UnityEngine::Vector3 BE5584493B4C2661, ::UnityEngine::Vector3 EDAB017318AABF70, ::System::Single AA530358095E3115)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_E81ECDE1EC86C47D_OFFSET))(this, BE5584493B4C2661, EDAB017318AABF70, AA530358095E3115);
	}

	::System::Void E7703895EBD0B271(::Il2CppArray<::System::Single>* E084F190DF21C77E, ::System::Int32 A8641AFB2F850245, ::Il2CppArray<::UnityEngine::Vector3>* E85F03E480533AF4, ::UnityEngine::Vector3 E2425D59AE221261, ::UnityEngine::Vector3 B9607B0AC0439F54)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_E7703895EBD0B271_OFFSET))(this, E084F190DF21C77E, A8641AFB2F850245, E85F03E480533AF4, E2425D59AE221261, B9607B0AC0439F54);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_F9F7B2FD87445509_OFFSET))(this);
	}

	::UnityEngine::Vector3 AE8AB35C93822A73(::System::Single A304563C19C0F5A9, ::UnityEngine::Vector3 E2425D59AE221261, ::UnityEngine::Vector3 B9607B0AC0439F54)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_AE8AB35C93822A73_OFFSET))(this, A304563C19C0F5A9, E2425D59AE221261, B9607B0AC0439F54);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_E4389C1B3053126D_OFFSET))(this);
	}

	::System::Single E5427D0580E6F6F4()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E72D3F10CF9D5A_E5427D0580E6F6F4_OFFSET))(this);
	}
};
