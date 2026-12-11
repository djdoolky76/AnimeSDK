#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABBC6F77FE0AE666.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A353169142A20400_A38B4C105CBF3159_OFFSET UNITYSDK_OFFSET(0x13D1C070)
#define A353169142A20400_A446BF19659474FA_OFFSET UNITYSDK_OFFSET(0x13D1F700)
#define A353169142A20400_A952BA2FAFA47E51_OFFSET UNITYSDK_OFFSET(0x13D1A610)
#define A353169142A20400_AD9DE0DEE35EC2A2_OFFSET UNITYSDK_OFFSET(0x13D1AD90)
#define A353169142A20400_B1D21EB0CE265FF6_OFFSET UNITYSDK_OFFSET(0x13D18F90)
#define A353169142A20400_B8177D4B4BAD252D_OFFSET UNITYSDK_OFFSET(0x13D1A250)
#define A353169142A20400_BDE0AF6FB044F1C3_OFFSET UNITYSDK_OFFSET(0x13D19570)
#define A353169142A20400_E353024192AD1FDA_OFFSET UNITYSDK_OFFSET(0x13D1C040)
#define A353169142A20400_EDBFB74DC222FACC_OFFSET UNITYSDK_OFFSET(0x13D1AFB0)
#define A353169142A20400_F42EE946245C6AF0_OFFSET UNITYSDK_OFFSET(0x13D195A0)
#define A353169142A20400_F75B5264B3D12F3C_OFFSET UNITYSDK_OFFSET(0x13D1F870)
#define A353169142A20400__CTOR_OFFSET UNITYSDK_OFFSET(0x13D1FA20)

inline static constexpr unsigned int A353169142A20400_TypeDefinitionIndex = 61254;

struct alignas(4) A353169142A20400
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::UnityEngine::Vector2Int F9F34E0109F31232; // 0x14
	::UnityEngine::Vector2Int FD4D081C59B79D5F; // 0x1C
	::miHoYo::HYG::FaceDir AEE64DAB7C1295E3; // 0x24
	::System::UInt32 E74CA0AE94DBFC42; // 0x28
	::ABBC6F77FE0AE666 BF64FCC649196EB2; // 0x2C

	::System::Void _ctor(::System::UInt32 A798D77589A1327C, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::System::UInt32 B9D6E12E670C15C6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::UInt32))((::PBYTE)hIl2Cpp + A353169142A20400__CTOR_OFFSET))(this, A798D77589A1327C, F79519E2BF183ED7, FFBD0A9F04687CA3, AB7C21B25274C244, B9D6E12E670C15C6);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* E353024192AD1FDA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_E353024192AD1FDA_OFFSET))(this);
	}

	::UnityEngine::Vector2Int B8177D4B4BAD252D()
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_B8177D4B4BAD252D_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* F42EE946245C6AF0()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_F42EE946245C6AF0_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* BDE0AF6FB044F1C3(::System::Int32 E3BFEC822C6B4AC6)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A353169142A20400_BDE0AF6FB044F1C3_OFFSET))(this, E3BFEC822C6B4AC6);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* EDBFB74DC222FACC()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_EDBFB74DC222FACC_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* AD9DE0DEE35EC2A2()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_AD9DE0DEE35EC2A2_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* F75B5264B3D12F3C(::UnityEngine::Vector2Int BCE7ABB9696C7107, ::System::Int32 E3BFEC822C6B4AC6)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::UnityEngine::Vector2Int, ::System::Int32))((::PBYTE)hIl2Cpp + A353169142A20400_F75B5264B3D12F3C_OFFSET))(this, BCE7ABB9696C7107, E3BFEC822C6B4AC6);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* A952BA2FAFA47E51()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_A952BA2FAFA47E51_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* B1D21EB0CE265FF6()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A353169142A20400_B1D21EB0CE265FF6_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* A38B4C105CBF3159(::System::Int32 E3BFEC822C6B4AC6)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A353169142A20400_A38B4C105CBF3159_OFFSET))(this, E3BFEC822C6B4AC6);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* A446BF19659474FA(::UnityEngine::Vector2Int BCE7ABB9696C7107)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>*(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + A353169142A20400_A446BF19659474FA_OFFSET))(this, BCE7ABB9696C7107);
	}
};
