#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define B5A4B9AC6D02D913_AF00BCEC5EF7A131_OFFSET UNITYSDK_OFFSET(0xA861D70)
#define B5A4B9AC6D02D913_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA861410)
#define B5A4B9AC6D02D913_EBC9739437F135EA_OFFSET UNITYSDK_OFFSET(0xA861BA0)
#define B5A4B9AC6D02D913_EF475A8C80D52322_OFFSET UNITYSDK_OFFSET(0xA861990)
#define B5A4B9AC6D02D913_F398605789673EDD_OFFSET UNITYSDK_OFFSET(0xA861770)
#define B5A4B9AC6D02D913__CTOR_OFFSET UNITYSDK_OFFSET(0xA861670)

inline static constexpr unsigned int B5A4B9AC6D02D913_TypeDefinitionIndex = 3294;

class B5A4B9AC6D02D913 : public ::System::Object
{
public:
	// static const ::System::String* BFD50075B3E5D1E4; // 0x0
	// static const ::System::String* AD2DBBE2F28AC919; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* B78CDC970B8FBE30; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>* BC2448E18AEC6492; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A4B9AC6D02D913__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5A4B9AC6D02D913_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::Material* F398605789673EDD(::UnityEngine::Material* FF234AD3F764F6AB)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + B5A4B9AC6D02D913_F398605789673EDD_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void EF475A8C80D52322(::UnityEngine::Material* FF234AD3F764F6AB, ::UnityEngine::Material* EEEE5D65AA94AC53)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + B5A4B9AC6D02D913_EF475A8C80D52322_OFFSET))(this, FF234AD3F764F6AB, EEEE5D65AA94AC53);
	}

	::UnityEngine::Material* EBC9739437F135EA(::UnityEngine::Material* FF234AD3F764F6AB)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + B5A4B9AC6D02D913_EBC9739437F135EA_OFFSET))(this, FF234AD3F764F6AB);
	}

	static ::System::Boolean AF00BCEC5EF7A131(::UnityEngine::Shader* F6CD076F48C9FDE8)
	{
		return ((::System::Boolean(*)(::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + B5A4B9AC6D02D913_AF00BCEC5EF7A131_OFFSET))(F6CD076F48C9FDE8);
	}
};
