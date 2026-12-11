#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/TaskNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
class F0235FBDD88A8701;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define EC438F6415FB59A8_A9024D72A76D014C_OFFSET UNITYSDK_OFFSET(0x88B9B50)
#define EC438F6415FB59A8_AC7F3CB6F1411C55_OFFSET UNITYSDK_OFFSET(0x88BA7E0)
#define EC438F6415FB59A8_AD84D62685D0DADD_OFFSET UNITYSDK_OFFSET(0x88BA180)
#define EC438F6415FB59A8_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x88BA4F0)
#define EC438F6415FB59A8_B1913F9D54A27195_1_OFFSET UNITYSDK_OFFSET(0x88B9E30)
#define EC438F6415FB59A8_B1913F9D54A27195_OFFSET UNITYSDK_OFFSET(0x88B94C0)
#define EC438F6415FB59A8_B599F5AA23D077A4_OFFSET UNITYSDK_OFFSET(0x88B9FF0)
#define EC438F6415FB59A8_E2D7DC2D88735744_OFFSET UNITYSDK_OFFSET(0x88B96B0)
#define EC438F6415FB59A8_E37632D4C5A57DDE_OFFSET UNITYSDK_OFFSET(0x88BA000)
#define EC438F6415FB59A8_E4690D9ED8E93987_OFFSET UNITYSDK_OFFSET(0x88B9E20)
#define EC438F6415FB59A8_E9C73925ED112F67_1_OFFSET UNITYSDK_OFFSET(0x88BA6B0)
#define EC438F6415FB59A8_E9C73925ED112F67_OFFSET UNITYSDK_OFFSET(0x88B9DF0)
#define EC438F6415FB59A8_EC2E9853A4E89FEC_OFFSET UNITYSDK_OFFSET(0x88B9D30)
#define EC438F6415FB59A8_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x88BA190)
#define EC438F6415FB59A8_F1F5B059B4817AB1_OFFSET UNITYSDK_OFFSET(0x88B94B0)
#define EC438F6415FB59A8_F3E9BC7F1761B944_OFFSET UNITYSDK_OFFSET(0x88B93F0)
#define EC438F6415FB59A8_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0x88BA6C0)
#define EC438F6415FB59A8_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x88B9E10)
#define EC438F6415FB59A8_FE308FF6C2C38ECD_OFFSET UNITYSDK_OFFSET(0x88B95F0)
#define EC438F6415FB59A8__CTOR_OFFSET UNITYSDK_OFFSET(0x88B9380)

inline static constexpr unsigned int EC438F6415FB59A8_TypeDefinitionIndex = 19557;

class EC438F6415FB59A8 : public ::miHoYo::HYG::Scripting::TaskNode
{
public:
	::miHoYo::HYG::Scripting::OutExecPort* BB98DDFA67910425; // 0x40
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A7ECFBA9FB1C533B; // 0x48
	::miHoYo::HYG::Scripting::OutExecPort* B5641C104A1F02D4; // 0x50
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A336219676622E48; // 0x58
	::miHoYo::HYG::Scripting::OutExecPort* A1BF00EB48EEC50C; // 0x60
	::miHoYo::HYG::Scripting::InDataEntityPort* AEE4C26866696C26; // 0x68
	::F0235FBDD88A8701* A9775A4FAA6F08B4; // 0x70
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* A396B4271EA6AC3D; // 0x78
	::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* FB31FE1B9CFD3281; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8__CTOR_OFFSET))(this);
	}

	::System::Void F3E9BC7F1761B944()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_F3E9BC7F1761B944_OFFSET))(this);
	}

	::System::Int32 F1F5B059B4817AB1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_F1F5B059B4817AB1_OFFSET))(this);
	}

	::System::Void B1913F9D54A27195(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_B1913F9D54A27195_OFFSET))(this, AD9081CEA015AF42);
	}

	::System::Void FE308FF6C2C38ECD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_FE308FF6C2C38ECD_OFFSET))(this);
	}

	::System::Int32 E2D7DC2D88735744()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_E2D7DC2D88735744_OFFSET))(this);
	}

	::System::Void A9024D72A76D014C(::System::Object* ECE6D5F0B189DD1A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_A9024D72A76D014C_OFFSET))(this, ECE6D5F0B189DD1A);
	}

	::System::Void EC2E9853A4E89FEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_EC2E9853A4E89FEC_OFFSET))(this);
	}

	::System::Int32 E9C73925ED112F67(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_E9C73925ED112F67_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E4690D9ED8E93987()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_E4690D9ED8E93987_OFFSET))(this);
	}

	::System::Int32 B1913F9D54A27195_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_B1913F9D54A27195_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
	}

	::System::Void B599F5AA23D077A4(::System::Object* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_B599F5AA23D077A4_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E37632D4C5A57DDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_E37632D4C5A57DDE_OFFSET))(this);
	}

	::System::Object* AD84D62685D0DADD()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_AD84D62685D0DADD_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void E9C73925ED112F67_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_E9C73925ED112F67_1_OFFSET))(this, BB578268137759BE);
	}

	::System::Object* FB954081520CF0B4()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_FB954081520CF0B4_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTasks::GameplayTask* AC7F3CB6F1411C55()
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC438F6415FB59A8_AC7F3CB6F1411C55_OFFSET))(this);
	}
};
