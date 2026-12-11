#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HeightProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/LerpProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/OrientationProcessorType.h"
#include "unitysdk/miHoYo/HYG/Entities/PositionProcessorType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveCommand.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"

namespace miHoYo::HYG::Entities { class CreatureMoveConfig; }

#define AE7945320A5AC8E3_A0B322936FB054E4_OFFSET UNITYSDK_OFFSET(0xC7D6770)
#define AE7945320A5AC8E3_A346B53BF6FF409B_OFFSET UNITYSDK_OFFSET(0xC7D6630)
#define AE7945320A5AC8E3_A57026E2CD092A5D_OFFSET UNITYSDK_OFFSET(0xC7D72F0)
#define AE7945320A5AC8E3_A844361791823B5A_OFFSET UNITYSDK_OFFSET(0xC7D6F00)
#define AE7945320A5AC8E3_A9C951CF4E3FF8C3_OFFSET UNITYSDK_OFFSET(0xC7D73B0)
#define AE7945320A5AC8E3_B80D5B8917BD6E57_OFFSET UNITYSDK_OFFSET(0xC7D7020)
#define AE7945320A5AC8E3_E28ED4EA09183D75_OFFSET UNITYSDK_OFFSET(0xC7D6820)

inline static constexpr unsigned int AE7945320A5AC8E3_TypeDefinitionIndex = 14316;

class AE7945320A5AC8E3 : public ::System::Object
{
public:
	static ::System::Boolean A346B53BF6FF409B(::miHoYo::HYG::Entities::CreatureMoveCommand& A1EA4D8F84478ED1)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::CreatureMoveCommand&))((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_A346B53BF6FF409B_OFFSET))(A1EA4D8F84478ED1);
	}

	static ::UnityEngine::Vector3 A0B322936FB054E4(::miHoYo::HYG::Entities::CreatureMoveCommand& A66FDA5EDD1181B5)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Entities::CreatureMoveCommand&))((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_A0B322936FB054E4_OFFSET))(A66FDA5EDD1181B5);
	}

	static ::System::Void E28ED4EA09183D75(::miHoYo::HYG::Entities::CreatureMoveCommand& A1EA4D8F84478ED1, ::miHoYo::HYG::Entities::CreatureMoveConfig* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::CreatureMoveCommand&, ::miHoYo::HYG::Entities::CreatureMoveConfig*))((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_E28ED4EA09183D75_OFFSET))(A1EA4D8F84478ED1, A9FF222B598023D1);
	}

	static ::miHoYo::HYG::Entities::CreatureMoveCommand A844361791823B5A()
	{
		return ((::miHoYo::HYG::Entities::CreatureMoveCommand(*)())((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_A844361791823B5A_OFFSET))();
	}

	static ::System::Boolean A57026E2CD092A5D(::miHoYo::HYG::Entities::CreatureMoveCommand& A1EA4D8F84478ED1)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::CreatureMoveCommand&))((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_A57026E2CD092A5D_OFFSET))(A1EA4D8F84478ED1);
	}

	static ::miHoYo::HYG::Entities::CreatureMoveCommand B80D5B8917BD6E57(::UnityEngine::Vector3 E97437B06C43AD06, ::System::Single F117D6EABE60D695, ::System::Single BC8B244D1ABEDDEC, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::miHoYo::HYG::Entities::CreatureMoveCommand(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_B80D5B8917BD6E57_OFFSET))(E97437B06C43AD06, F117D6EABE60D695, BC8B244D1ABEDDEC, AFD5C6E23FE127FA);
	}

	static ::miHoYo::HYG::Entities::CreatureMoveCommand A9C951CF4E3FF8C3(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single F117D6EABE60D695, ::System::Single F4844B65682B98AA, ::miHoYo::HYG::Entities::PositionProcessorType A91A01F4F5572745, ::miHoYo::HYG::Entities::HeightProcessorType FF3D68D2996DE7A4, ::miHoYo::HYG::Entities::OrientationProcessorType B0272D5D858B71E6, ::miHoYo::HYG::Entities::LerpProcessorType FC8B358050BEDF45, ::System::Single FCADEEDDB8F24831, ::UnityEngine::Vector3 A8FB411F11232BC0, ::UnityEngine::Vector3 BEFA82EB6CC440DB, ::System::Boolean F5348D34D929B3B8, ::miHoYo::HYG::Entities::CreaturePointIndex BCB26BA6196CD121, ::System::Boolean F706B85F79F192FF, ::System::Single B6DFC1E5045AD675, ::System::Single E8BC74E3479535A0, ::UnityEngine::Vector3 A5E048A57FC4FC7D, ::UnityEngine::Vector3 E1EF3EFE82337D6D, ::System::Single EB8EFD5CDF37594D, ::System::Single F5218C8E2A4CEC25, ::System::Single B23DFF6BB650FA03, ::System::Boolean E7E2377949C7B1DA, ::System::Single F17AD7BF6FC7E35A, ::System::Boolean A8A0386431A4D1DF, ::miHoYo::HYG::Entities::CreatureMoveConfig* A9FF222B598023D1, ::System::Boolean FE304D88DA62D551)
	{
		return ((::miHoYo::HYG::Entities::CreatureMoveCommand(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::miHoYo::HYG::Entities::PositionProcessorType, ::miHoYo::HYG::Entities::HeightProcessorType, ::miHoYo::HYG::Entities::OrientationProcessorType, ::miHoYo::HYG::Entities::LerpProcessorType, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::miHoYo::HYG::Entities::CreaturePointIndex, ::System::Boolean, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single, ::System::Boolean, ::miHoYo::HYG::Entities::CreatureMoveConfig*, ::System::Boolean))((::PBYTE)hIl2Cpp + AE7945320A5AC8E3_A9C951CF4E3FF8C3_OFFSET))(B317EBBE7F1D679C, B7AE6717DF8D0848, F117D6EABE60D695, F4844B65682B98AA, A91A01F4F5572745, FF3D68D2996DE7A4, B0272D5D858B71E6, FC8B358050BEDF45, FCADEEDDB8F24831, A8FB411F11232BC0, BEFA82EB6CC440DB, F5348D34D929B3B8, BCB26BA6196CD121, F706B85F79F192FF, B6DFC1E5045AD675, E8BC74E3479535A0, A5E048A57FC4FC7D, E1EF3EFE82337D6D, EB8EFD5CDF37594D, F5218C8E2A4CEC25, B23DFF6BB650FA03, E7E2377949C7B1DA, F17AD7BF6FC7E35A, A8A0386431A4D1DF, A9FF222B598023D1, FE304D88DA62D551);
	}
};
