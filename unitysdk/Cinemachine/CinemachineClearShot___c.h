#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cinemachine/CinemachineClearShot_Pair.h"

namespace System { template <typename T> class Comparison_1; }

#define CINEMACHINE_CINEMACHINECLEARSHOT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8AF980)
#define CINEMACHINE_CINEMACHINECLEARSHOT___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD8AF9C0)
#define CINEMACHINE_CINEMACHINECLEARSHOT___C__RANDOMIZE_B__49_0_OFFSET UNITYSDK_OFFSET(0xD8AF9D0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineClearShot___c_TypeDefinitionIndex = 57176;

	class CinemachineClearShot___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CinemachineClearShot___c_TypeDefinitionIndex)->GetStaticField(0x213D0, 2);
		}
		static ::System::Comparison_1<::System::Object*>** StaticGet___9__49_0()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineClearShot___c_TypeDefinitionIndex)->GetStaticField(0x213D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECLEARSHOT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECLEARSHOT___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _Randomize_b__49_0(::Cinemachine::CinemachineClearShot_Pair F21A17B177942AF7, ::Cinemachine::CinemachineClearShot_Pair E61E9154D7DC1815)
		{
			return ((::System::Int32(*)(::PVOID, ::Cinemachine::CinemachineClearShot_Pair, ::Cinemachine::CinemachineClearShot_Pair))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINECLEARSHOT___C__RANDOMIZE_B__49_0_OFFSET))(this, F21A17B177942AF7, E61E9154D7DC1815);
		}
	};
}
