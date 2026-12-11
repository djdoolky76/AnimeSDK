#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_CLONE_OFFSET UNITYSDK_OFFSET(0x896A5E0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x896ABE0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0x896A760)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x896AD10)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x896A9A0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0x896A4C0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x896AA70)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x896AF50)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT__CTOR_OFFSET UNITYSDK_OFFSET(0x896A6E0)
#define MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x896AFB0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataVector3Port_TypeDefinitionIndex = 19917;

	class InDataVector3Port
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataX; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataY; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataZ; // 0x58

		::System::Void _ctor(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT__CTOR_1_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_CLONE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATAVECTOR3PORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
