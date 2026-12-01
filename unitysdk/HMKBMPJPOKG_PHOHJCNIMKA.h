#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }

#define HMKBMPJPOKG_PHOHJCNIMKA_CDEDMPGFGJM_OFFSET UNITYSDK_OFFSET(0x15C04B40)
#define HMKBMPJPOKG_PHOHJCNIMKA_PKIEPLKFKLN_OFFSET UNITYSDK_OFFSET(0x15C04E00)
#define HMKBMPJPOKG_PHOHJCNIMKA__CTOR_OFFSET UNITYSDK_OFFSET(0x15C04B30)

inline static constexpr unsigned int HMKBMPJPOKG_PHOHJCNIMKA_TypeDefinitionIndex = 85117;

class HMKBMPJPOKG_PHOHJCNIMKA : public ::System::Object
{
public:
	::UnityEngine::GameObject* FFAODNOEDIH; // 0x10
	::System::Int32 GHFKNFHJFFI; // 0x18
	::System::Boolean MLKIFGEKDBL; // 0x1C
	::System::Boolean LMCEDHDBDEI; // 0x1D
	::System::Boolean HILDHPEJLPL; // 0x1E
	::System::Boolean ADKDKEDIAAK; // 0x1F
	::UnityEngine::Vector3 GLEHILCODFF; // 0x20
	::System::Single JJJLKDENHND; // 0x2C
	::System::Int32 LCOOGAFOEEN; // 0x30
	::System::Int32 JOEHFJICCFG; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_PHOHJCNIMKA__CTOR_OFFSET))(this);
	}

	::System::Void CDEDMPGFGJM(::UnityEngine::GameObject* OBBLFIFCCEI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_PHOHJCNIMKA_CDEDMPGFGJM_OFFSET))(this, OBBLFIFCCEI);
	}

	::System::Void PKIEPLKFKLN(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + HMKBMPJPOKG_PHOHJCNIMKA_PKIEPLKFKLN_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
