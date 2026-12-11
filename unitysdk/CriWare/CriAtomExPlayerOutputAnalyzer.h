#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriAtomExOutputAnalyzer.h"

namespace System { class Object; }

#define CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD948720)

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExPlayerOutputAnalyzer_TypeDefinitionIndex = 57499;

	class CriAtomExPlayerOutputAnalyzer : public ::CriWare::CriAtomExOutputAnalyzer
	{
	public:
		::System::Void _ctor(::Il2CppArray<::System::Object*>* BBA1BE812A0BBC71, ::Il2CppArray<::System::Object*>* A22CD886C1C39A99)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + CRIWARE_CRIATOMEXPLAYEROUTPUTANALYZER__CTOR_OFFSET))(this, BBA1BE812A0BBC71, A22CD886C1C39A99);
		}
	};
}
