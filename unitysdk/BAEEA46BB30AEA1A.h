#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDDA3544986C8ED5.h"
#include "unitysdk/Proto/IdType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/F74645708F631FDF.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class AE841F54ED527B4D;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define BAEEA46BB30AEA1A_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0x9FF94E0)
#define BAEEA46BB30AEA1A_AE82BDABDEA67C8A_OFFSET UNITYSDK_OFFSET(0x9FF8790)
#define BAEEA46BB30AEA1A_B5BE8B1333A3B841_OFFSET UNITYSDK_OFFSET(0x9FF85B0)
#define BAEEA46BB30AEA1A_E6969F997209562D_OFFSET UNITYSDK_OFFSET(0x9FF8340)
#define BAEEA46BB30AEA1A_E6BC0D2716EE8B6F_OFFSET UNITYSDK_OFFSET(0x9FF81B0)
#define BAEEA46BB30AEA1A_ED08F51A8F566ABB_OFFSET UNITYSDK_OFFSET(0x9FF8090)
#define BAEEA46BB30AEA1A_F0EE3A6F00977218_OFFSET UNITYSDK_OFFSET(0x9FF8940)
#define BAEEA46BB30AEA1A_F64820899F8C887D_OFFSET UNITYSDK_OFFSET(0x9FF8AA0)
#define BAEEA46BB30AEA1A_F83559DEB5D852D7_OFFSET UNITYSDK_OFFSET(0x9FF86D0)
#define BAEEA46BB30AEA1A_F9E0953BECC9D072_1_OFFSET UNITYSDK_OFFSET(0x9FF9010)
#define BAEEA46BB30AEA1A_F9E0953BECC9D072_OFFSET UNITYSDK_OFFSET(0x9FF8E70)
#define BAEEA46BB30AEA1A_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x9FF93A0)
#define BAEEA46BB30AEA1A_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0x9FF9280)
#define BAEEA46BB30AEA1A__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF9600)

inline static constexpr unsigned int BAEEA46BB30AEA1A_TypeDefinitionIndex = 23645;

class BAEEA46BB30AEA1A : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* E361B26CD95CDB38; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BDDA3544986C8ED5>* BFB22B86A1AA4C3A; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B19A07AFC2B4AAA0; // 0x20
	::System::UInt64 ECADA32D70343DCD; // 0x28

	::System::Void _ctor(::System::UInt64 FA612E07FD9416A8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A__CTOR_OFFSET))(this, FA612E07FD9416A8);
	}

	static ::System::String* ED08F51A8F566ABB(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_ED08F51A8F566ABB_OFFSET))(F3750C4E81B54C2E);
	}

	::System::Boolean E6BC0D2716EE8B6F(::F74645708F631FDF EFF8DE3240CAF48C, ::System::String*& AC242A13A526FAE6)
	{
		return ((::System::Boolean(*)(::PVOID, ::F74645708F631FDF, ::System::String*&))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_E6BC0D2716EE8B6F_OFFSET))(this, EFF8DE3240CAF48C, AC242A13A526FAE6);
	}

	static ::System::Boolean F83559DEB5D852D7(::BDDA3544986C8ED5 B086DE764E7F3EC1)
	{
		return ((::System::Boolean(*)(::BDDA3544986C8ED5))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_F83559DEB5D852D7_OFFSET))(B086DE764E7F3EC1);
	}

	::miHoYo::HYG::Entities::EntityManager* AE82BDABDEA67C8A()
	{
		return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_AE82BDABDEA67C8A_OFFSET))(this);
	}

	static ::System::Boolean B5BE8B1333A3B841(::System::UInt32 BD5CF7463C9B25C3, ::Proto::IdType F307E49C16E4CB76, ::System::String* F09D0AB7E4ED58F9)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::Proto::IdType, ::System::String*))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_B5BE8B1333A3B841_OFFSET))(BD5CF7463C9B25C3, F307E49C16E4CB76, F09D0AB7E4ED58F9);
	}

	static ::System::Void F0EE3A6F00977218(::System::Collections::Generic::HashSet_1<::System::UInt32>* FF234AD3F764F6AB, ::System::Collections::Generic::HashSet_1<::System::UInt32>* A729875DF9D84702)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_F0EE3A6F00977218_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Boolean E6969F997209562D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_E6969F997209562D_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F64820899F8C887D(::AE841F54ED527B4D* EAD9A3CDEC74AC16)
	{
		return ((::System::Void(*)(::PVOID, ::AE841F54ED527B4D*))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_F64820899F8C887D_OFFSET))(this, EAD9A3CDEC74AC16);
	}

	::System::Void F9E0953BECC9D072()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_F9E0953BECC9D072_OFFSET))(this);
	}

	::System::Void FBD7C636609A3FC2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_FBD7C636609A3FC2_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_F9F7B2FD87445509_OFFSET))(this);
	}

	static ::System::Void F9E0953BECC9D072_1(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::EntityManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_F9E0953BECC9D072_1_OFFSET))(E2A68BFF96216418, A798D77589A1327C);
	}

	::System::Void A94F3AE947DD2675()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEEA46BB30AEA1A_A94F3AE947DD2675_OFFSET))(this);
	}
};
