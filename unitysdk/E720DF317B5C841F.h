#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/A353169142A20400.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

class A54140B8FFD4CC1D;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define E720DF317B5C841F_F819D6EC2E948838_OFFSET UNITYSDK_OFFSET(0x13D1F3E0)
#define E720DF317B5C841F__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D1FAF0)

inline static constexpr unsigned int E720DF317B5C841F_TypeDefinitionIndex = 61256;

class E720DF317B5C841F : public ::System::Object
{
public:
	static ::Il2CppArray<::miHoYo::HYG::FaceDir>** StaticGet_AC0DCC9F80555A82()
	{
		return (::Il2CppArray<::miHoYo::HYG::FaceDir>**)Il2CppClass::FromTypeDefinitionIndex(E720DF317B5C841F_TypeDefinitionIndex)->GetStaticField(0x2BFD0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E720DF317B5C841F__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::A353169142A20400>* F819D6EC2E948838(::A54140B8FFD4CC1D* F26414C46C419C55, ::UnityEngine::Vector2Int F79519E2BF183ED7, ::System::UInt32 A798D77589A1327C, ::System::UInt32 B9D6E12E670C15C6)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::A353169142A20400>*(*)(::A54140B8FFD4CC1D*, ::UnityEngine::Vector2Int, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E720DF317B5C841F_F819D6EC2E948838_OFFSET))(F26414C46C419C55, F79519E2BF183ED7, A798D77589A1327C, B9D6E12E670C15C6);
	}
};
