#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AED3469EA62FA9EF;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveConfig; }

#define ED715EDE76B775B1_EEB27CF86BCBFAAB_1_OFFSET UNITYSDK_OFFSET(0x8C5D630)
#define ED715EDE76B775B1_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0x8C5D2D0)
#define ED715EDE76B775B1_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0x8C5D220)
#define ED715EDE76B775B1__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C5D590)

inline static constexpr unsigned int ED715EDE76B775B1_TypeDefinitionIndex = 2155;

class ED715EDE76B775B1 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_B98F19232A2706BA()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ED715EDE76B775B1_TypeDefinitionIndex)->GetStaticField(0x74F8, 2);
	}
	static ::System::Int32* StaticGet_E5E7EAD5EC99DB78()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ED715EDE76B775B1_TypeDefinitionIndex)->GetStaticField(0x62AC, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED715EDE76B775B1__CCTOR_OFFSET))();
	}

	static ::System::Void FFB86C725ABFD310(::AED3469EA62FA9EF* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::AED3469EA62FA9EF*))((::PBYTE)hIl2Cpp + ED715EDE76B775B1_FFB86C725ABFD310_OFFSET))(B3A520062982CAA4);
	}

	static ::System::Boolean EEB27CF86BCBFAAB(::System::String* A1700313EA953D0B, ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* F060E33C3417F783, ::AED3469EA62FA9EF* B3A520062982CAA4, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
	{
		return ((::System::Boolean(*)(::System::String*, ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*, ::AED3469EA62FA9EF*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ED715EDE76B775B1_EEB27CF86BCBFAAB_OFFSET))(A1700313EA953D0B, F060E33C3417F783, B3A520062982CAA4, AC076349D84DE1D2);
	}

	static ::System::Boolean EEB27CF86BCBFAAB_1(::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* F060E33C3417F783, ::AED3469EA62FA9EF* B3A520062982CAA4, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*, ::AED3469EA62FA9EF*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ED715EDE76B775B1_EEB27CF86BCBFAAB_1_OFFSET))(F060E33C3417F783, B3A520062982CAA4, AC076349D84DE1D2);
	}
};
