#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelMainPageController; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1BA9E950)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1BA9EF10)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1BA9EF70)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1BA9EF20)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1BA9E940)
#define MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA9E930)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMainPageController__LatePlayItemAnim_d__393_TypeDefinitionIndex = 43683;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16, typename T17, typename T18, typename T19, typename T20, typename T21, typename T22, typename T23, typename T24, typename T25, typename T26, typename T27, typename T28, typename T29, typename T30, typename T31, typename T32, typename T33, typename T34, typename T35, typename T36, typename T37, typename T38, typename T39, typename T40, typename T41, typename T42, typename T43, typename T44, typename T45, typename T46, typename T47, typename T48, typename T49, typename T50, typename T51, typename T52, typename T53, typename T54, typename T55, typename T56, typename T57, typename T58, typename T59, typename T60, typename T61, typename T62, typename T63, typename T64, typename T65, typename T66, typename T67, typename T68, typename T69, typename T70, typename T71, typename T72, typename T73, typename T74, typename T75, typename T76, typename T77, typename T78, typename T79, typename T80, typename T81, typename T82, typename T83, typename T84, typename T85, typename T86, typename T87, typename T88, typename T89, typename T90, typename T91, typename T92, typename T93, typename T94, typename T95, typename T96, typename T97, typename T98, typename T99, typename T100, typename T101, typename T102, typename T103, typename T104, typename T105, typename T106, typename T107, typename T108, typename T109, typename T110, typename T111, typename T112, typename T113, typename T114, typename T115, typename T116, typename T117, typename T118, typename T119, typename T120, typename T121, typename T122, typename T123, typename T124, typename T125, typename T126, typename T127, typename T128, typename T129, typename T130, typename T131, typename T132, typename T133, typename T134, typename T135, typename T136, typename T137, typename T138, typename T139, typename T140, typename T141, typename T142, typename T143, typename T144, typename T145, typename T146, typename T147, typename T148, typename T149, typename T150, typename T151, typename T152, typename T153, typename T154, typename T155, typename T156, typename T157, typename T158, typename T159, typename T160, typename T161, typename T162, typename T163, typename T164, typename T165, typename T166, typename T167, typename T168, typename T169, typename T170, typename T171, typename T172, typename T173, typename T174, typename T175, typename T176, typename T177, typename T178, typename T179, typename T180, typename T181, typename T182, typename T183, typename T184, typename T185, typename T186, typename T187, typename T188, typename T189, typename T190, typename T191, typename T192, typename T193, typename T194, typename T195, typename T196, typename T197, typename T198, typename T199, typename T200, typename T201, typename T202, typename T203, typename T204, typename T205, typename T206, typename T207, typename T208, typename T209, typename T210, typename T211, typename T212, typename T213, typename T214, typename T215, typename T216, typename T217, typename T218, typename T219, typename T220, typename T221, typename T222, typename T223, typename T224, typename T225, typename T226, typename T227, typename T228, typename T229, typename T230, typename T231, typename T232, typename T233, typename T234, typename T235, typename T236, typename T237, typename T238, typename T239, typename T240, typename T241, typename T242, typename T243, typename T244, typename T245, typename T246, typename T247, typename T248, typename T249, typename T250, typename T251, typename T252, typename T253, typename T254, typename T255, typename T256, typename T257, typename T258, typename T259, typename T260, typename T261, typename T262, typename T263, typename T264, typename T265, typename T266, typename T267, typename T268, typename T269, typename T270, typename T271, typename T272, typename T273, typename T274, typename T275, typename T276, typename T277, typename T278, typename T279, typename T280, typename T281, typename T282, typename T283, typename T284, typename T285, typename T286, typename T287, typename T288, typename T289, typename T290, typename T291, typename T292, typename T293, typename T294, typename T295, typename T296, typename T297, typename T298, typename T299, typename T300, typename T301, typename T302, typename T303, typename T304, typename T305, typename T306, typename T307, typename T308, typename T309, typename T310, typename T311, typename T312, typename T313, typename T314, typename T315, typename T316, typename T317, typename T318, typename T319, typename T320, typename T321, typename T322, typename T323, typename T324, typename T325, typename T326, typename T327, typename T328, typename T329, typename T330, typename T331, typename T332, typename T333, typename T334, typename T335, typename T336, typename T337, typename T338, typename T339, typename T340, typename T341, typename T342, typename T343, typename T344, typename T345, typename T346, typename T347, typename T348, typename T349, typename T350, typename T351, typename T352, typename T353, typename T354, typename T355, typename T356, typename T357, typename T358, typename T359, typename T360, typename T361, typename T362, typename T363, typename T364, typename T365, typename T366, typename T367, typename T368, typename T369, typename T370, typename T371, typename T372, typename T373, typename T374, typename T375, typename T376, typename T377, typename T378, typename T379, typename T380, typename T381, typename T382, typename T383, typename T384, typename T385, typename T386, typename T387, typename T388, typename T389, typename T390, typename T391, typename T392, typename T393>
	class UIInLevelMainPageController__LatePlayItemAnim_d__393 : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* go; // 0x10
		::MoleMole::UIInLevelMainPageController* __4__this; // 0x18
		::UnityEngine::Animation* _anim_5__2; // 0x20
		::System::String* animName; // 0x28
		::System::Single delay; // 0x30
		::System::Int32 __1__state; // 0x34
		::System::Single __2__current; // 0x38

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_MOVENEXT_OFFSET))(this);
		}

		::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMAINPAGECONTROLLER__LATEPLAYITEMANIM_D__393_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
