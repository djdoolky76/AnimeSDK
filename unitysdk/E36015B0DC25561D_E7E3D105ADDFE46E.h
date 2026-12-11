#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E36015B0DC25561D;
namespace Proto { class LotteryDrawRsp; }
namespace System { template <typename T> class Action_1; }

#define E36015B0DC25561D_E7E3D105ADDFE46E_ECA7BDEB252508E4_OFFSET UNITYSDK_OFFSET(0x8D1CC40)
#define E36015B0DC25561D_E7E3D105ADDFE46E__CTOR_OFFSET UNITYSDK_OFFSET(0x8D1B990)

inline static constexpr unsigned int E36015B0DC25561D_E7E3D105ADDFE46E_TypeDefinitionIndex = 21021;

class E36015B0DC25561D_E7E3D105ADDFE46E : public ::System::Object
{
public:
	::E36015B0DC25561D* BC616BB28EA26010; // 0x10
	::System::Action_1<::Proto::LotteryDrawRsp*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E7E3D105ADDFE46E__CTOR_OFFSET))(this);
	}

	::System::Void ECA7BDEB252508E4(::Proto::LotteryDrawRsp* E4F2DCCA5EBA2BCF)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawRsp*))((::PBYTE)hIl2Cpp + E36015B0DC25561D_E7E3D105ADDFE46E_ECA7BDEB252508E4_OFFSET))(this, E4F2DCCA5EBA2BCF);
	}
};
